#ifndef GAME_H
#define GAME_H

#include "raylib.h"
#include "scenes/scene_manager.h"

//----------------------------------------------------------------------------------
// Types and Structures Definition
//----------------------------------------------------------------------------------
typedef enum FontTypes { FONT_MECHA = 0, MAX_FONTS} FontTypes; // MAX_FONTS will automatically be assigned the next value in the enum, and will be used for the font arrays max size.
typedef enum SoundTypes { SOUND_COIN = 0, MAX_SOUNDS } SoundTypes;


//----------------------------------------------------------------------------------
// Global Variables Declaration (shared by several modules)
//----------------------------------------------------------------------------------
extern Font fonts[MAX_FONTS];
extern Sound sounds[MAX_SOUNDS];
extern settlers_game::SceneManager sceneManager;

#ifdef __cplusplus
extern "C" {            // Prevents name mangling of functions
#endif
#ifdef __cplusplus
}
#endif

#endif // GAME_H