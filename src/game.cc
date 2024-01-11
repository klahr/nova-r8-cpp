/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/game.h>
#include <nova/game.h>
#include <cstdlib>
#include <list>

namespace nova {
	Game::Game() {
		Game_Init();
	}

	Game::~Game() {
		Game_Shutdown();
	}

	bool Game::run() {
		bool running = Game_Run() != 0;
		return running;
	}

	bool Game::loadResources(const char* filename) {
		return Game_LoadResources(filename) > 0;
	}

	void Game::setActiveScene(const char* id) {
		Game_SetActiveScene(id);
	}

	Actor* Game::getActor(const char* id) {
		if (actor_t* actor = Game_GetActor(id)) {
			Actor* a = Actor::getFromCache(actor);
			if (a) {
				return a;
			}
			return Actor::addToCache(actor);
		}
		return nullptr;
	}

	Audio* Game::getAudio(const char* id) {
		if (audio_t* audio = Game_GetAudio(id)) {
			Audio* a = Audio::getFromCache(audio);
			if (a) {
				return a;
			}
			return Audio::addToCache(audio);
		}
		return nullptr;
	}

	bool Game::isKeyPressed(Key key) {
		return Game_IsKeyPressed(key) != 0;
	}

	float Game::getFrameDeltaTime() {
		return Game_FrameDeltaTime();
	}

	Vec2 Game::getVirtualWindowSize() {
		vec2_t r = Game_GetVirtualWindowSize();
		return Vec2(r.x, r.y);
	}
}
