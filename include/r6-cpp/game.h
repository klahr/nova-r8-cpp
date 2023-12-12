/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef __R6_CPP_GAME_H__
#define __R6_CPP_GAME_H__

#include <r6-cpp/actor.h>
#include <r6-cpp/frame_data.h>

namespace r6 {
	class Game
	{
	public:
		Game();
		~Game();

		bool run();
		bool loadResources(const char* filename);
		void setActiveScene(const char* id);
		Actor getActor(const char* id);
		bool isKeyPressed(int key);
		const FrameData& getFrameData() const {
			return mFrameData;
		}

	private:
		struct GameImpl* mPimpl;
		FrameData mFrameData;
	};
}

#endif
