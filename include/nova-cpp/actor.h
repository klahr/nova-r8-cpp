/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_ACTOR_H
#define NOVA_CPP_ACTOR_H

#include <nova-cpp/vec2.h>
#include <nova-cpp/material.h>
#include <nova-cpp/animation.h>
#include <list>

namespace nova {
	class Actor
	{
		friend class Game;
		friend class Scene;

	public:
		explicit Actor(const char* id = "");
		~Actor();

		void translate(float x, float y);
		Vec2 getPosition();
		Vec2 getWorldPosition();
		void setPosition(float x, float y);
		void setSprite(Material* material, float width, float height);
		Vec2 getSize();
		void playAnimationClip(const char* id, bool mirrored);
		void rotate(float angle);
		void attachChild(Actor* a);
		void detachChild(Actor* a);
		Actor* getParent();
		Actor* find(const char* id);
		void setAnimation(Animation* a);

		bool operator == (const Actor& a) const {
			return a.mActor == mActor;
		}

		bool operator != (const Actor& a) const {
			return a.mActor != mActor;
		}

	private:
		Actor(void* actor);

		static Actor* getFromCache(void* actor);
		static Actor* addToCache(void* actor);

		void* mActor;
		bool mShared;

		static std::list<Actor> sActorCache;
	};
}

#endif
