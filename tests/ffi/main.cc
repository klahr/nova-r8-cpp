#include <nova-cpp/game.h>
using namespace nova;

#ifdef __cplusplus
extern "C" {
#endif

extern int FinalizeCompatibilityCheck();

#ifdef __cplusplus
}
#endif

void CheckGame() {
	Game g;
	g.getActiveScene();
	g.getActor(nullptr);
	g.getAudio(nullptr);
	g.getFrameDeltaTime();
	g.getMaterial(nullptr);
	g.getMousePosition();
	g.getVirtualWindowSize();
	g.isKeyPressed(KEY_a);
	g.isMousePressed(BUTTON_LEFT);
	g.loadResources(nullptr);
	g.run();
	g.setActiveScene(nullptr);
	g.setVirtualWindowSize(0, 0);
	g.getWindowSize();
	g.getScreenResolution();
	g.getAnimation(nullptr);
}

void CheckActor() {
	Actor a;
	a.getPosition();
	a.getSize();
	a.playAnimationClip(nullptr, true);
	a.rotate(0);
	a.setPosition(0, 0);
	a.setSprite(nullptr, 0, 0);
	a.translate(0, 0);
	a.attachChild(nullptr);
	a.detachChild(nullptr);
	a.getParent();
	a.getWorldPosition();
	a.find(nullptr);
	a.setAnimation(nullptr);
}

void CheckAudio() {
	Audio a(0, 0, 0, nullptr);
	a.play();
}

void CheckScene() {
	Scene s;
	s.addActor(nullptr);
	s.removeActor(nullptr);
}

int main() {
	CheckActor();
	CheckAudio();
	CheckGame();
	CheckScene();

	return FinalizeCompatibilityCheck();
}
