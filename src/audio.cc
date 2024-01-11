/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/audio.h>
#include <nova/audio.h>

namespace nova {
	std::list<Audio> Audio::sAudioCache;

	Audio::~Audio() {
		if (!mShared) {
			delete static_cast<audio_t*>(mAudio);
		}
	}

	void Audio::play() {
		Audio_Play(static_cast<audio_t*>(mAudio));
	}

	Audio::Audio(void* audio)
		: mAudio(audio)
		, mShared(true)
	{}

	Audio* Audio::getFromCache(void* audio) {
		for (auto& itr : sAudioCache) {
			if (itr.mAudio == audio) {
				return &itr;
			}
		}
		return nullptr;
	}

	Audio* Audio::addToCache(void* audio) {
		sAudioCache.push_back(Audio(audio));
		return &sAudioCache.back();
	}
}
