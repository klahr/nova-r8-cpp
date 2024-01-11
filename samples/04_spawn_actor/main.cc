#include <nova-cpp/game.h>
using namespace nova;

int main() {
	Game g;
	g.loadResources("assets/resources.json");
	g.setActiveScene("TriangleScn");

	Actor* triangle = g.getActor("TriangleAct");
	Audio* gunshot = g.getAudio("Gunshot");

	bool audioKeyPressed = false;
	bool spawnButtonPressed = false;
	while (g.run()) {
		if (g.isKeyPressed(KEY_p)) {
			if (!audioKeyPressed) {
				audioKeyPressed = true;
				gunshot->play();
			}
		} else {
			audioKeyPressed = false;
		}
		if (g.isKeyPressed(KEY_r)) {
			float dt = g.getFrameDeltaTime();
			triangle->rotate(dt * 360.0f);
		}
		if (g.isMousePressed(BUTTON_LEFT)) {
			if (!spawnButtonPressed) {
				spawnButtonPressed = true;
				Actor* actor = new Actor("MouseAct");
				actor->setSprite(g.getMaterial("TriangleMat"), 128.0f, 128.0f);
				Vec2 mousePosition = g.getMousePosition();
				actor->setPosition(mousePosition.x, mousePosition.y);
				Scene* activeScene = g.getActiveScene();
				activeScene->addActor(actor);
			}
		} else {
			spawnButtonPressed = false;
		}
	}

	return 0;
}
