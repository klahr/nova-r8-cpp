/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/actor.h>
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

	Actor::Actor()
		: mPimpl(new ActorImpl(false))
	{
		mPimpl->mActor = (actor_t*)malloc(sizeof(actor_t));
	}

	Actor::~Actor() {
		delete mPimpl;
	}

	Actor::operator bool() const {
		return mPimpl->mActor != nullptr;
	}

	void Actor::translate(float x, float y) {
		Actor_Translate(mPimpl->mActor, x, y);
	}

	Actor::Actor(void* data)
		: mPimpl(new ActorImpl(true))
	{
		mPimpl->mActor = (actor_t*)data;
	}
}
