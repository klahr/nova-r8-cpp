/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_SCENE_H
#define NOVA_CPP_SCENE_H

#include <list>
#include <nova-cpp/actor.h>

namespace nova {
	class Scene
	{
		friend class Game;
		friend class Actor;

	public:
		Scene();
		~Scene();

		void addActor(Actor* actor);
		void removeActor(Actor* actor);

	private:
		Scene(void* scene);

		static Scene* getFromCache(void* scene);
		static Scene* addToCache(void* scene);

		void* mScene;
		bool mShared;

		static std::list<Scene> sSceneCache;
		std::list<Actor*> mActors;
	};
}

#endif
