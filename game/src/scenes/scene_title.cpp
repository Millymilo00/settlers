#include "scene_title.h"
#include "../game.h"
#include "raylib.h"

namespace settlers_game
{
    void SceneTitle::Init()
    {
        _frameCounter = 0;
        _transitionScreen = SceneType::NONE;
        _sceneFinished = false;
    }

    void SceneTitle::Update()
    {
    	//  ---------------------- Check Input ----------------------
        if (IsKeyPressed(KEY_ENTER) || IsGestureDetected(GESTURE_TAP))
        {
            PlaySound(sounds[SOUND_COIN]);
            _sceneFinished = true;
            _transitionScreen = SceneType::GAMEPLAY;
        }
    }

    void SceneTitle::Draw()
    {
        DrawRectangle(0, 0, GetScreenWidth(), GetScreenHeight(), GREEN);
        Vector2 pos = { 20, 10 };
        DrawTextEx(fonts[FONT_MECHA], "TITLE SCREEN", pos, fonts[FONT_MECHA].baseSize*3.0f, 4, DARKGREEN);
        DrawText("PRESS ENTER or TAP to JUMP to GAMEPLAY SCREEN", 120, 220, 20, DARKGREEN);
    }

    void SceneTitle::Unload()
    {
        // Unload resources specific to the gameplay screen
    }

    bool SceneTitle::IsSceneFinished()
    {
        return _sceneFinished;
    }

    SceneType SceneTitle::GetTransitionSceneType()
    {
        return _transitionScreen;
    }

    SceneType SceneTitle::GetSceneType()
    {
        return SceneType::TITLE;
    }
}