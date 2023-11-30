/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef __R6_CPP_GAME_H__
#define __R6_CPP_GAME_H__

struct game;

namespace r6 {
	class Game
	{
	public:
		Game();
		~Game();

		bool run();

	private:
		struct game* mGame;
	};
}

#endif
