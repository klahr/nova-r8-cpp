/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef __R6_CPP_ACTOR_H__
#define __R6_CPP_ACTOR_H__

namespace r6 {
	class Actor
	{
	public:
		Actor();
		~Actor();

		operator bool() const;

		void translate(float x, float y);

	private:
		Actor(void* data);

		friend class Game;
		struct ActorImpl* mPimpl;
	};
}

#endif
