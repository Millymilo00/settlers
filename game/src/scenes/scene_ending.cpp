#include "scene_ending.h"
#include "../game.h"
#include "raylib.h"

namespace settlers_game
{
	void SceneEnding::Init()
	{
		_frameCounter = 0;
		_transitionScreen = SceneType::NONE;
		_sceneFinished = false;
	}

	void SceneEnding::Update()
	{
		 // Press enter or tap to return to TITLE screen
		if (IsKeyPressed(KEY_ENTER) || IsGestureDetected(GESTURE_TAP))
		{
			_sceneFinished = true;
			_transitionScreen = SceneType::TITLE;
			PlaySound(sounds[SOUND_COIN]);
		}
	}

	void SceneEnding::Draw()
	{
		// TODO: Draw ENDING screen here!
		DrawRectangle(0, 0, GetScreenWidth(), GetScreenHeight(), BLUE);

		Vector2 pos = { 20, 10 };
		DrawTextEx(fonts[FONT_MECHA], "ENDING SCREEN", pos, fonts[FONT_MECHA].baseSize*3.0f, 4, DARKBLUE);
		DrawText("PRESS ENTER or TAP to RETURN to TITLE SCREEN", 120, 220, 20, DARKBLUE);
	}

	void SceneEnding::Unload()
	{
	}

	bool SceneEnding::IsSceneFinished()
	{
		return _sceneFinished;
	}

	SceneType SceneEnding::GetTransitionSceneType()
	{
		return _transitionScreen;
	}

	SceneType SceneEnding::GetSceneType()
	{
		return SceneType::ENDING;
	}
}
