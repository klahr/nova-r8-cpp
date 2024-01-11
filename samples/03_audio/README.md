# 03 - Audio

## Table of Contents
- [Introduction](#introduction)
- [Goal](#goal)
- [Implementation](#implementation)
  - [1. Define the Audio](#1-define-the-audio)
  - [2. Play the Audio](#2-play-the-audio)
- [Summary](#summary)

## Introduction
This tutorial guides you through the process of defining and playing audio within the context of the provided code.

## Goal
The primary goal is to define audio in the `resources.json` file and subsequently play the sound upon pressing the `p` key.

## Implementation
### 1. Define the Audio
```json
{
  "audios": [
    {
      "id": "Gunshot",
      "filename": "assets/gunshot.ogg"
    }
  ],
  ...
}
```

### 2. Play the Audio
Similar to the actor, we obtain a pointer to the audio by calling `Game::getAudio("Gunshot")`. Subsequently, we use `Audio::play()` to play the sound. The sound is triggered every time the `p` key is pressed.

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
```
Build and run the code to observe the spinng triangle rendered on the screen.
```bash
$ clang++ -o tutorial -lnova-r8-cpp main.cc
$ ./tutorial
```

## Summary
This tutorial covered the process of defining an audio file in `resources.json` and subsequently playing it upon pressing the `p` key.