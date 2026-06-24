#include "raylib.h"
#define RAYGUI_IMPLEMENTATION
#include "raygui.h"
#undef RAYGUI_IMPLEMENTATION // Avoid including raygui implementation again
#include "game.h"    // NOTE: Declares global (extern) variables and screens functions
#include "scenes/scene_manager.h"
#include "scenes/scene_logo.h"
#include "scenes/scene_title.h"
#include "scenes/scene_gameplay.h"
#include "scenes/scene_options.h"
#include <string>
#include <iostream>

#if defined(PLATFORM_WEB)
    #include <emscripten/emscripten.h>
#endif

//----------------------------------------------------------------------------------
// Shared Variables Definition (global)
// NOTE: Those variables are shared between modules through game.h
//----------------------------------------------------------------------------------
Font fonts[MAX_FONTS];
Sound sounds[MAX_SOUNDS];
settlers_game::SceneManager sceneManager;

//----------------------------------------------------------------------------------
// Global Variables Definition (local to this module)
//----------------------------------------------------------------------------------
static const int screenWidth = 800;
static const int screenHeight = 450;

//----------------------------------------------------------------------------------
// Module Functions Declaration
//----------------------------------------------------------------------------------
static void UpdateGame(void);               // Runs scene update and draw functions
static void LoadResources(void);            // Load game resources
static void UnloadResources(void);          // Unload game resources, for clean exit.

//----------------------------------------------------------------------------------
// Program main entry point
//----------------------------------------------------------------------------------
int main(int argc, char *argv[])
{
    // Initialization
    //---------------------------------------------------------
    InitWindow(screenWidth, screenHeight, "settlers");

    InitAudioDevice();      // Initialize audio device

    LoadResources();

    // SetMusicVolume(music, 1.0f);
    // PlayMusicStream(music);

    // Setup and init first screen
    if (argc < 2) // No arguments, go to logo
    {
        sceneManager.SetScene(std::make_unique<settlers_game::SceneLogo>());
    }
    else
    {
        if (argv[1] == std::string("-t"))
            sceneManager.SetScene(std::make_unique<settlers_game::SceneTitle>());
        else if (argv[1] == std::string("-g"))
            sceneManager.SetScene(std::make_unique<settlers_game::SceneGameplay>());
        else if (argv[1] == std::string("-o"))
            sceneManager.SetScene(std::make_unique<settlers_game::SceneOptions>());
    }

#if defined(PLATFORM_WEB)
    emscripten_set_main_loop(UpdateGame, 60, 1);
#else
    SetTargetFPS(60);       // Set our game to run at 60 frames-per-second
    //--------------------------------------------------------------------------------------
    // Main game loop
    while (!WindowShouldClose())    // Detect window close button or ESC key
    {
        UpdateGame();
    }
#endif

    // De-Initialization
    //--------------------------------------------------------------------------------------

    UnloadResources();

    CloseAudioDevice();     // Close audio context

    CloseWindow();          // Close window and OpenGL context
    //--------------------------------------------------------------------------------------

    return 0;
}

// Update and draw game frame
static void UpdateGame(void)
{
    sceneManager.UpdateFrame();

    sceneManager.DrawFrame();
}

// TODO: Improve these functions to use for loops, we should do this when we have some actual resources to load
static void LoadResources(void)
{
    // Load global data (assets that must be available in all screens, i.e. font)
    // these are the template default resources, we probably dont need them
    fonts[FONT_MECHA] = LoadFont("resources/mecha.png");
    sounds[SOUND_COIN] = LoadSound("resources/coin.wav");
}
static void UnloadResources(void)
{
    // Unload global data loaded
    UnloadFont(fonts[FONT_MECHA]);
    UnloadSound(sounds[SOUND_COIN]);
}