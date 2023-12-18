/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef R6_CPP_ACTOR_H
#define R6_CPP_ACTOR_H

#include <r6-cpp/ptr.h>
#include <r6-cpp/vec2.h>

namespace r6 {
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
