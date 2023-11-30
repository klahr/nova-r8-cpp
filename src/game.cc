/* SPDX-License-Identifier: GPL-3.0-only */

#include <r6-cpp/game.h>
#include <r6/game.h>
#include <cstdlib>

namespace r6 {
	void Game::test() {
		::test();
	}

	void Game::test_print(const char* str) {
		::test_print(str);
	}

	Game::Game() {
		mGame = (struct r6_game*)malloc(sizeof(struct ::r6_game));
	}

	Game::~Game() {
		free(mGame);
	}
}

