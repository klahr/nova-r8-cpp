#include <nova-cpp/game.h>
using namespace nova;

int main() {
	Game g;	
	g.loadResources("assets/resources.json");
	g.setActiveScene("TriangleScn");

	while (g.run()) {
	}

	return 0;
}
