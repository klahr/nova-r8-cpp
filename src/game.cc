/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <r6/game.h>
#include <cstdlib>

namespace r6 {
	Game::Game() {
		mGame = (game*)malloc(sizeof(game));
		Game_Init(mGame);
	}

	Game::~Game() {
		Game_Shutdown(mGame);
		free(mGame);
	}

	bool Game::run() {
		return Game_Run(mGame) != 0;
	}
}
