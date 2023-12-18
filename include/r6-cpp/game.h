/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef R6_CPP_GAME_H
#define R6_CPP_GAME_H

#include <r6-cpp/actor_ptr.h>
#include <r6-cpp/frame_data.h>
#include <r6-cpp/vec2.h>

namespace r6 {
	class Game
	{
	public:
		Game();
		~Game();

		bool run();
		bool loadResources(const char *filename);
		void setActiveScene(const char *id);
		ActorPtr getActor(const char *id);
		bool isKeyPressed(int key);
		const FrameData &getFrameData() const { return mFrameData; }
		Vec2 getVirtualWindowSize();

	private:
		FrameData mFrameData;
	};
}

#endif
