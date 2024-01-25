/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_ANIMATION_H
#define NOVA_CPP_ANIMATION_H

#include <list>

namespace nova {
	class Animation
	{
		friend class Game;
		friend class Actor;

	public:
		~Animation();

	private:
		Animation(void* animation);

		static Animation* getFromCache(void* audio);
		static Animation* addToCache(void* audio);

		void* mAnimation;
		bool mShared;

		static std::list<Animation> sAnimationCache;
	};
}

#endif
