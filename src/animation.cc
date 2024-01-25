/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/animation.h>
#include <nova/animation.h>

namespace nova {
	std::list<Animation> Animation::sAnimationCache;

	Animation::~Animation() {
		if (!mShared) {
			delete static_cast<animation_t*>(mAnimation);
		}
	}

	Animation::Animation(void* animation)
		: mAnimation(animation)
		, mShared(true)
	{}

	Animation* Animation::getFromCache(void* animation) {
		for (auto& itr : sAnimationCache) {
			if (itr.mAnimation == animation) {
				return &itr;
			}
		}
		return nullptr;
	}

	Animation* Animation::addToCache(void* animation) {
		sAnimationCache.push_back(Animation(animation));
		return &sAnimationCache.back();
	}
}
