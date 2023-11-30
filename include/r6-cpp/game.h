/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef __R6_CPP_GAME_H__
#define __R6_CPP_GAME_H__

namespace r6 {
	class Game
	{
	public:
		Game();
		~Game();

		void test();
		void test_print(const char* str);

	private:
		struct r6_game* mGame;
	};
}

#endif

