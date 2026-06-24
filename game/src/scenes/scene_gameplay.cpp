#include "scene_gameplay.h"
#include "../game.h"
#include "raylib.h"
#include "raymath.h"
#include <string>
#include "raygui.h"

namespace settlers_game
{

	void SceneGameplay::Init()
	{
		_frameCounter = 0;
		_transitionScreen = SceneType::NONE;
		_sceneFinished = false;
		_mapHeight = 1;
		_mapWidth = 1;
		_selectedGuiElement = -1;
	}

	void SceneGameplay::Update()
	{
		// if (IsKeyPressed(KEY_ENTER) || IsGestureDetected(GESTURE_TAP))
		// {
		// 	_sceneFinished = true;
		// 	_transitionScreen = SceneType::ENDING;
		// 	PlaySound(sounds[SOUND_COIN]);
		// }
	}

	void SceneGameplay::Draw()
	{
		DrawMap();
		DrawGui();
	}

	void SceneGameplay::Unload()
	{

	}

	bool SceneGameplay::IsSceneFinished()
	{
		return _sceneFinished;
	}

	SceneType SceneGameplay::GetTransitionSceneType()
	{
		return _transitionScreen;
	}

	SceneType SceneGameplay::GetSceneType()
	{
		return SceneType::GAMEPLAY;
	}

	void SceneGameplay::DrawMap()
	{
		// probably likely temp variables
		int radius = 30;
		Vector2 origin = {(float) GetScreenWidth()/2, (float) GetScreenHeight()/2};

		for (int ih = 0; ih < _mapHeight; ih++) 
		{
			float numTiles = _mapWidth-ceil(float(ih)/2);
			for (int iw = 0; iw < numTiles; iw++)
			{
				int direction = ih%2;
				if (direction==0) direction = -1;
				DrawPoly(Vector2Add(origin, {(numTiles/2-(iw+0.5f))*_xDistance, ceil(float(ih)/2)*_yDistance*direction}), 6, radius, 90, ORANGE);
			}
		}

		DrawCircle(origin.x, origin.y, 10, RED);
	}

	void SceneGameplay::DrawGui()
	{
		if (GuiSpinner({60, 0, 120, 30}, "Width", &_mapWidth, 1, 100, _selectedGuiElement == 0)) _selectedGuiElement = 0;
		if (GuiSpinner({60, 40, 120, 30}, "Height", &_mapHeight, 1, 100, _selectedGuiElement == 1)) _selectedGuiElement = 1;
		if (GuiSpinner({60, 80, 120, 30}, "xDistance", &_xDistance, 1, 100, _selectedGuiElement == 2)) _selectedGuiElement = 2;
		if (GuiSpinner({60, 120, 120, 30}, "yDistance", &_yDistance, 1, 100, _selectedGuiElement == 3)) _selectedGuiElement = 3;
	}
}
