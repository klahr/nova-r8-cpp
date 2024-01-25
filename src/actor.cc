/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/actor.h>
#include <nova/actor.h>
#include <nova/log.h>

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
			Actor_Shutdown(static_cast<actor_t*>(mActor));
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

	Vec2 Actor::getWorldPosition() {
		vec2_t p = Actor_GetWorldPosition(static_cast<actor_t*>(mActor));
		return Vec2(p.x, p.y);
	}

	void Actor::setPosition(float x, float y) {
		Actor_SetPosition(static_cast<actor_t*>(mActor), x, y);
	}

	void Actor::setSprite(Material* material, float width, float height) {
		material_t* m = nullptr;
		if (material != nullptr) {
			m = static_cast<material_t*>(material->mMaterial);
		}
		Actor_SetSprite(static_cast<actor_t*>(mActor), m, width, height);
	}

	Vec2 Actor::getSize() {
		vec2_t s = Actor_GetSize(static_cast<actor_t*>(mActor));
		return Vec2(s.x, s.y);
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

	void Actor::attachChild(Actor* a) {
		actor_t* aa = nullptr;
		if (a != nullptr) {
			aa = static_cast<actor_t*>(a->mActor);
		}
		Actor_AttachChild(static_cast<actor_t*>(mActor), aa);
	}

	void Actor::detachChild(Actor* a) {
		actor_t* aa = nullptr;
		if (a != nullptr) {
			aa = static_cast<actor_t*>(a->mActor);
		}
		Actor_DetachChild(static_cast<actor_t*>(mActor), aa);
	}

	Actor* Actor::getParent() {
		if (actor_t* actor = Actor_GetParent(static_cast<actor_t*>(mActor))) {
			Actor* a = Actor::getFromCache(actor);
			if (a) {
				return a;
			}
			return Actor::addToCache(actor);
		}
		return nullptr;
	}

	Actor* Actor::find(const char* id) {
		if (actor_t* actor = Actor_Find(static_cast<actor_t*>(mActor), id)) {
			Actor* a = Actor::getFromCache(actor);
			if (a) {
				return a;
			}
			return Actor::addToCache(actor);
		}
		return nullptr;
	}

	void Actor::setAnimation(Animation* a) {
		animation_t* an = nullptr;
		if (a != nullptr) {
			an = static_cast<animation_t*>(a->mAnimation);
		}
		Actor_SetAnimation(static_cast<actor_t*>(mActor), an);
	}
}
