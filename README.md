# settlers
A game made in raylib, heavily based on settlers of catan.

## Developing

This project uses the CMake development tool for building, and requires a C++ compiler. All of which can be installed for windows from [w64devkit](https://github.com/skeeto/w64devkit/releases/latest), install that and make sure its on path.

Afterwards, run `cmake -S . -B build` to setup the build system.
<br>Then run `cmake --build build` to compile the project. The executable will be in `build/settlers/`

A way more in depth tutorial for windows is in [the start from windows doc](docs/startfromwindows.md)

When running the executable in a command line you can add the `-t`, `-g`, or `-o` launch flags to open at the title scene, gameplay scene, or options scene respectively.

## Credits

 - [@Millymilo00](https://github.com/Millymilo00)
 - Max

 - [@raysan5](https://github.com/raysan5) - for [raylib](https://github.com/raysan5/raylib) and [raygui](https://github.com/raysan5/raygui)
