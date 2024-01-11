/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_GAME_H
#define NOVA_CPP_GAME_H

#include <nova-cpp/actor.h>
#include <nova-cpp/audio.h>
#include <nova-cpp/vec2.h>
#include <nova-cpp/keys.h>

namespace nova {
	class Game
	{
	public:
		Game();
		~Game();

		bool run();
		bool loadResources(const char* filename);
		void setActiveScene(const char* id);
		Actor* getActor(const char* id);
		Audio* getAudio(const char* id);
		bool isKeyPressed(Key key);
		float getFrameDeltaTime();
		Vec2 getVirtualWindowSize();
	};
}

#endif
