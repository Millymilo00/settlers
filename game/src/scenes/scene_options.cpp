#include "scene_options.h"
#include "../game.h"
#include "raylib.h"

namespace settlers_game
{
    void SceneOptions::Init()
    {
		_frameCounter = 0;
		_transitionScreen = SceneType::NONE;
		_sceneFinished = false;
    }

    void SceneOptions::Update()
    {
		//  ---------------------- Check Input ----------------------
		if (IsKeyPressed(KEY_ENTER) || IsGestureDetected(GESTURE_TAP))
		{
			PlaySound(sounds[SOUND_COIN]);
			_sceneFinished = true;
			_transitionScreen = SceneType::GAMEPLAY;
		}
    }

    void SceneOptions::Draw()
	{
	}

	void SceneOptions::Unload()
	{
	}

	bool SceneOptions::IsSceneFinished()
	{
		return _sceneFinished;
	}

	SceneType SceneOptions::GetTransitionSceneType()
	{
		return _transitionScreen;
	}

	SceneType SceneOptions::GetSceneType()
	{
		return SceneType::OPTIONS;
	}
}