# Nova r8 C++ bindings

## Table of Contents
- [Description](#description)
- [Install](#install)
- [Uninstall](#uninstall)
- [Usage](#usage)
- [References](#references)
- [Maintainers](#maintainers)
- [Contributing](#contributing)

## Description
This library comprises C++ bindings for the [Nova r8][nova-r8] game engine.

## Install
1. Adhere to the installation guidelines for installing the essential [Nova r8][nova-r8] library.
2. Clone this repository and compile it using CMake.
```bash
$ git clone git@github.com:klahr/nova-r8-cpp
$ mkdir -p nova-r8-cpp/build
$ cd nova-r8-cpp/build
$ cmake ..
$ make
$ sudo make install
```

## Uninstall
1. Execute the following command to thoroughly uninstall this library along with its associated header files.
```bash
$ cd nova-r8-cpp/build
$ sudo make uninstall
```

## Usage
Create a new directory with a file named `main.cc`.
```bash
$ mkdir my-game
$ cd my-game
$ touch main.cc
```
Add the following content to the `main.cc` file to instantiate a blank window.
```cpp
#include <nova-cpp/game.h>
using namespace nova;

int main() {
	Game g;

	while (g.run()) {
	}

	return 0;
}
```
#### Build:
```bash
$ clang++ -o my-game -lnova-r8-cpp main.cc
```
#### Run:
```bash
$ ./my-game
```


## References
Refer to the [Nova r8][nova-r8] project for comprehensive references.
### Classes
#### `nova::Game`
#### `nova::Actor`
#### `nova::Vec2`

## Maintainers
[~klahr](https://github.com/klahr)

## Contributing
We enthusiastically encourage and welcome contributions.

[nova-r8]: https://github.com/klahr/nova-r8