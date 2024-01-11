/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/actor.h>
#include <nova/actor.h>

namespace nova {
	std::list<Actor> Actor::sActorCache;

	Actor::Actor(const char* id)
		: mShared(false)
	{
		mActor = new actor_t;
		Actor_Init(static_cast<actor_t*>(mActor), id);
	}

	Actor::~Actor() {
		if (!mShared) {
			delete static_cast<actor_t*>(mActor);
		}
	}

	void Actor::translate(float x, float y) {
		Actor_Translate(static_cast<actor_t*>(mActor), x, y);
	}

	Vec2 Actor::getPosition() {
		vec2_t p = Actor_GetPosition(static_cast<actor_t*>(mActor));
		return Vec2(p.x, p.y);
	}

	void Actor::setPosition(float x, float y) {
		Actor_SetPosition(static_cast<actor_t*>(mActor), x, y);
	}

	void Actor::setSprite(Material* material, float width, float height) {
		Actor_SetSprite(static_cast<actor_t*>(mActor), static_cast<material_t*>(material->mMaterial), width, height);
	}

	Vec2 Actor::getSize() {
		return Vec2(static_cast<actor_t*>(mActor)->size.x, static_cast<actor_t*>(mActor)->size.y);
	}

	Actor::Actor(void* actor)
		: mActor(actor)
		, mShared(true)
	{}

	Actor* Actor::getFromCache(void* actor) {
		for (auto& itr : sActorCache) {
			if (itr.mActor == actor) {
				return &itr;
			}
		}
		return nullptr;
	}

	Actor* Actor::addToCache(void* actor) {
		sActorCache.push_back(Actor(actor));
		return &sActorCache.back();
	}

	void Actor::playAnimationClip(const char* id, bool mirrored) {
		Actor_PlayAnimationClip(static_cast<actor_t*>(mActor), id, mirrored ? 1 : 0);
	}

	void Actor::rotate(float angle) {
		Actor_Rotate(static_cast<actor_t*>(mActor), angle);
	}
}
