/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <r6/game.h>
#include <cstdlib>

namespace r6 {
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

	ActorPtr Game::getActor(const char* id) {
		actor_t* actor = Game_GetActor(id);
		return ActorPtr(actor);
	}

	bool Game::isKeyPressed(int key) {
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
