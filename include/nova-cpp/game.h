/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_GAME_H
#define NOVA_CPP_GAME_H

#include <nova-cpp/actor.h>
#include <nova-cpp/audio.h>
#include <nova-cpp/material.h>
#include <nova-cpp/scene.h>
#include <nova-cpp/vec2.h>
#include <nova-cpp/keys.h>
#include <nova-cpp/buttons.h>
#include <nova-cpp/animation.h>

namespace nova {
	class Game
	{
	public:
		Game();
		~Game();

		bool run();
		bool loadResources(const char* filename);
		void setActiveScene(const char* id);
		Actor* getActor(const char* id);
		Audio* getAudio(const char* id);
		Material* getMaterial(const char* id);
		Scene* getActiveScene();
		Animation* getAnimation(const char* id);
		Vec2 getMousePosition();
		bool isKeyPressed(Key key);
		bool isMousePressed(Button button);
		float getFrameDeltaTime();
		Vec2 getVirtualWindowSize();
		void setVirtualWindowSize(float w, float h);
		Vec2 getWindowSize();
		Vec2 getScreenResolution();
		void setWindowTitle(const char* title);
	};
}

#endif
