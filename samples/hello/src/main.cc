#include <nova-cpp/game.h>
using namespace nova;

int main() {
	Game game;

	game.loadResources("assets/resources.data");
	//game.setActiveScene("PongScene");

	while (game.run()) {
		/*ActorPtr b = game.getActor("BallActor");
		if (b) {
			if (game.isKeyPressed('d')) {
				b.translate(game.getFrameData().dt * 100.0f, 0);
			}
			if (game.isKeyPressed('a')) {
				b.translate(game.getFrameData().dt * -100.0f, 0);
			}
			if (game.isKeyPressed('s')) {
				b.translate(0, game.getFrameData().dt * 100.0f);
			}
			if (game.isKeyPressed('w')) {
				b.translate(0, game.getFrameData().dt * -100.0f);
			}
		}*/
	}

	return 0;
}
