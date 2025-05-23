/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/game.h>
#include <nova/game.h>

namespace nova {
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

	Actor* Game::getActor(const char* id) {
		if (actor_t* actor = Game_GetActor(id)) {
			Actor* a = Actor::getFromCache(actor);
			if (a) {
				return a;
			}
			return Actor::addToCache(actor);
		}
		return nullptr;
	}

	Audio* Game::getAudio(const char* id) {
		if (audio_t* audio = Game_GetAudio(id)) {
			Audio* a = Audio::getFromCache(audio);
			if (a) {
				return a;
			}
			return Audio::addToCache(audio);
		}
		return nullptr;
	}

	Material* Game::getMaterial(const char* id) {
		if (material_t* material = Game_GetMaterial(id)) {
			Material* m = Material::getFromCache(material);
			if (m) {
				return m;
			}
			return Material::addToCache(material);
		}
		return nullptr;
	}

	Scene* Game::getActiveScene() {
		if (scene_t* scene = Game_GetActiveScene()) {
			Scene* s = Scene::getFromCache(scene);
			if (s) {
				return s;
			}
			return Scene::addToCache(scene);
		}
		return nullptr;
	}

	Animation* Game::getAnimation(const char* id) {
		if (animation_t* animation = Game_GetAnimation(id)) {
			Animation* a = Animation::getFromCache(animation);
			if (a) {
				return a;
			}
			return Animation::addToCache(animation);
		}
		return nullptr;
	}

	Vec2 Game::getMousePosition() {
		vec2_t p = Game_GetMousePosition();
		return Vec2(p.x, p.y);
	}

	bool Game::isKeyPressed(Key key) {
		return Game_IsKeyPressed(key) != 0;
	}

	bool Game::isMousePressed(Button button) {
		return Game_IsMousePressed(button) != 0;
	}

	float Game::getFrameDeltaTime() {
		return Game_FrameDeltaTime();
	}

	Vec2 Game::getVirtualWindowSize() {
		vec2_t r = Game_GetVirtualWindowSize();
		return Vec2(r.x, r.y);
	}

	void Game::setVirtualWindowSize(float w, float h) {
		Game_SetVirtualWindowSize(w, h);
	}

	Vec2 Game::getWindowSize() {
		vec2_t s = Game_GetWindowSize();
		return Vec2(s.x, s.y);
	}

	Vec2 Game::getScreenResolution() {
		vec2_t s = Game_GetScreenResolution();
		return Vec2(s.x, s.y);
	}

	void Game::setWindowTitle(const char* title) {
		Game_SetWindowTitle(title);
	}
}
