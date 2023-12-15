/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef R6_CPP_ACTOR_H
#define R6_CPP_ACTOR_H

#include <r6-cpp/ptr.h>

namespace r6 {
	class ActorPtr
		: public Ptr
	{
	public:
		ActorPtr();
		~ActorPtr();

		bool isNull() const;

		void translate(float x, float y);

	private:
		ActorPtr(void* data);

		friend class Game;
		struct ActorImpl* mPimpl;
	};
}

#endif
