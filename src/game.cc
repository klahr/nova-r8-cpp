/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <r6/game.h>
#include <cstdlib>

namespace r6 {
	class GameImpl {
	public:
		GameImpl() {
			mGame = new game_t;
		}
		~GameImpl() {
			delete mGame;
		}

		game_t* mGame;
	};

	Game::Game(int width, int height) {
		mPimpl = new GameImpl();
		Game_Init(mPimpl->mGame, width, height);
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

	ActorPtr Game::getActor(const char* id) {
		actor_t* actor = Game_GetActor(mPimpl->mGame, id);
		return ActorPtr(actor);
	}

	bool Game::isKeyPressed(int key) {
		return Game_IsKeyPressed(key) != 0;
	}
}
