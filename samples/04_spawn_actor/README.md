# 04 - Spawn Actor

## Table of Contents
- [Introduction](#introduction)
- [Goal](#goal)
- [Implementation](#implementation)
  - [1. Spawn Actor](#1-spawn-actor)
- [Summary](#summary)

## Introduction
This tutorial guides you through the process of spawning an `Actor` in response to a mouse click.

## Goal
The goal is to spawn a single `Actor` at the position where the player clicks the left mouse button.

## Implementation
### 1. Spawn Actor
When the left button is pressed, a new `Actor` is spawned. As long as the `Actor` is attached to a `Scene`, memory management responsibilities are handled by the `Scene` during shutdown.

The code structure is as follows:
```cpp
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
```
Build and run the code to observe the spinng triangle rendered on the screen.
```bash
$ clang++ -o tutorial -lnova-r8-cpp main.cc
$ ./tutorial
```

## Summary
This tutorial demonstrates how to utilize mouse input to obtain its position and spawn a new `Actor` based on that information. The `Actor` is then attached to the `Scene` for further management.