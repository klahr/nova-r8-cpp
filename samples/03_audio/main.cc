#include <nova-cpp/game.h>
using namespace nova;

int main() {
	Game g;
	g.loadResources("assets/resources.json");
	g.setActiveScene("TriangleScn");

	Actor* triangle = g.getActor("TriangleAct");
	Audio* gunshot = g.getAudio("Gunshot");

	bool audioKeyPressed = false;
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
	}

	return 0;
}
