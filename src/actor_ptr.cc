/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/actor_ptr.h>
#include <r6/actor.h>
#include <cstdlib>

namespace r6 {
	class ActorImpl {
	public:
		explicit ActorImpl(bool shared)
			: mShared(shared)
		{}
		~ActorImpl() {
			if (!mShared) {
				free(mActor);
			}
		}

		actor_t* mActor;

	private:
		bool mShared;
	};

	ActorPtr::ActorPtr()
		: mPimpl(new ActorImpl(false))
	{
		mPimpl->mActor = (actor_t*)malloc(sizeof(actor_t));
	}

	ActorPtr::~ActorPtr() {
		delete mPimpl;
	}

	bool ActorPtr::isNull() const {
		return mPimpl->mActor != nullptr;
	}

	void ActorPtr::translate(float x, float y) {
		Actor_Translate(mPimpl->mActor, x, y);
	}

	Vec2 ActorPtr::getPosition() {
		vec2_t p = Actor_GetPosition(mPimpl->mActor);
		return Vec2(p.x, p.y);
	}

	void ActorPtr::setPosition(const Vec2& p) {
		Actor_SetPosition(mPimpl->mActor, p.x, p.y);
	}

	Vec2 ActorPtr::getSize() {
		return Vec2(mPimpl->mActor->size.x, mPimpl->mActor->size.y);
	}

	ActorPtr::ActorPtr(void* data)
		: mPimpl(new ActorImpl(true))
	{
		mPimpl->mActor = (actor_t*)data;
	}
}
