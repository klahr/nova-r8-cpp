/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_AUDIO_H
#define NOVA_CPP_AUDIO_H

#include <list>

namespace nova {
	class Audio
	{
		friend class Game;

	public:
		Audio(int channels, int samples, int sampleRate, short* data);
		~Audio();

		void play();

	private:
		Audio(void* audio);

		static Audio* getFromCache(void* audio);
		static Audio* addToCache(void* audio);

		void* mAudio;
		bool mShared;

		static std::list<Audio> sAudioCache;
	};
}

#endif
