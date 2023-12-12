/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <r6/game.h>
#include <cstdlib>

namespace r6 {
	class GameImpl {
	public:
		GameImpl() {
			mGame = (game_t*)malloc(sizeof(game_t));
		}
		~GameImpl() {
			free(mGame);
		}

		game_t* mGame;
	};

	Game::Game() {
		mPimpl = new GameImpl();
		Game_Init(mPimpl->mGame);
	}

	Game::~Game() {
		Game_Shutdown(mPimpl->mGame);
		delete mPimpl;
	}

	bool Game::run() {
		bool running = Game_Run(mPimpl->mGame) != 0;
		mFrameData.dt = mPimpl->mGame->frame_data.dt;
		return running;
	}

	bool Game::loadResources(const char* filename) {
		return Game_LoadResources(filename) > 0;
	}

	void Game::setActiveScene(const char* id) {
		Game_SetActiveScene(mPimpl->mGame, id);
	}

	Actor Game::getActor(const char* id) {
		actor_t* actor = Game_GetActor(mPimpl->mGame, id);
		return Actor(actor);
	}

	bool Game::isKeyPressed(int key) {
		return Game_IsKeyPressed(key) != 0;
	}
}
