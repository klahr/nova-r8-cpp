/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/scene.h>
#include <nova/scene.h>

namespace nova {
	std::list<Scene> Scene::sSceneCache;

	Scene::Scene()
		: mShared(false)
	{
		mScene = new scene_t;
		Scene_Init(static_cast<scene_t*>(mScene));
	}

	Scene::~Scene() {
		if (!mShared) {
			Scene_Shutdown(static_cast<scene_t*>(mScene));
			delete static_cast<scene_t*>(mScene);
		}
		for (auto& itr : mActors) {
			delete itr;
		}
		mActors.clear();
	}

	void Scene::addActor(Actor* actor) {
		actor_t* a = nullptr;
		if (actor != nullptr) {
			a = static_cast<actor_t*>(actor->mActor);
			mActors.push_back(actor);
			actor->mShared = true;
		}
		Scene_AddActor(static_cast<scene_t*>(mScene), a);
	}

	void Scene::removeActor(Actor* actor) {
		actor_t* a = nullptr;
		if (actor != nullptr) {
			a = static_cast<actor_t*>(actor->mActor);
			mActors.remove(actor);
		}
		Scene_RemoveActor(static_cast<scene_t*>(mScene), a);
	}

	Scene::Scene(void* scene)
		: mScene(scene)
		, mShared(true)
	{}

	Scene* Scene::getFromCache(void* scene) {
		for (auto& itr : sSceneCache) {
			if (itr.mScene == scene) {
				return &itr;
			}
		}
		return nullptr;
	}

	Scene* Scene::addToCache(void* scene) {
		sSceneCache.push_back(Scene(scene));
		return &sSceneCache.back();
	}
}
