/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/scene.h>
#include <nova/scene.h>

namespace nova {
	std::list<Scene> Scene::sSceneCache;

	Scene::~Scene() {
		if (!mShared) {
			delete static_cast<scene_t*>(mScene);
		}
		for (auto& itr : mActors) {
			delete itr;
		}
		mActors.clear();
	}

	void Scene::addActor(Actor* actor) {
		Scene_AddActor(static_cast<scene_t*>(mScene), static_cast<actor_t*>(actor->mActor));
		mActors.push_back(actor);
		actor->mShared = true;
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
