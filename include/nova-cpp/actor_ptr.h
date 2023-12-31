/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_ACTOR_H
#define NOVA_CPP_ACTOR_H

#include <nova-cpp/ptr.h>
#include <nova-cpp/vec2.h>

namespace nova {
	class ActorPtr
		: public Ptr
	{
	public:
		ActorPtr();
		~ActorPtr();

		bool isNull() const;

		void translate(float x, float y);
		Vec2 getPosition();
		void setPosition(float x, float y);
		Vec2 getSize();

	private:
		ActorPtr(void* data);

		friend class Game;
		struct ActorImpl* mPimpl;
	};
}

#endif
