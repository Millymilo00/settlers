#include "scene_gameplay.h"
#include "../game.h"
#include "raylib.h"
#include "raymath.h"
#include <string>
#include "raygui.h"

#include <iostream>

namespace settlers_game
{

	void SceneGameplay::Init()
	{
		_frameCounter = 0;
		_transitionScreen = SceneType::NONE;
		_sceneFinished = false;
		_mapWidth = 5;
		_mapHeight = 5;
		_xDistance = 53;
		_yDistance = 46;
		_selectedGuiElement = -1;
		_xSettlement = 0;
		_ySettlement = 0;
	}

	void SceneGameplay::Update()
	{
		// Reset gui element, won't stay unless you click off of the gui elements
		if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
			_selectedGuiElement = -1;

		// Even sized maps look ugly, and placing the settlements will be easier this way. 
		// if (_mapHeight % 2 == 0)
		// 	_mapHeight += 1;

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
		DrawSettlement(_mapOrigin, {(float) _xSettlement, (float) _ySettlement});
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
		for (int ih = 0; ih < _mapHeight; ih++) 
		{
			float numTiles = _mapWidth-ceil(float(ih)/2);
			for (int iw = 0; iw < numTiles; iw++)
			{
				int direction = ih%2;
				if (direction==0) direction = -1;

				Vector2 hexOrigin = Vector2Add(_mapOrigin, {(numTiles/2-(iw+0.5f))*_xDistance, ceil(float(ih)/2)*_yDistance*direction});
				DrawPoly(hexOrigin, 6, _hexRadius, 90, ORANGE);
			}
		}

		DrawCircle(_mapOrigin.x, _mapOrigin.y, 10, RED);
	}

	void SceneGameplay::DrawGui()
	{
		if (GuiSpinner({60, 0, 120, 30}, "Width", &_mapWidth, 1, 100, _selectedGuiElement == 0)) _selectedGuiElement = 0;
		if (GuiSpinner({60, 40, 120, 30}, "Height", &_mapHeight, 1, 100, _selectedGuiElement == 1)) _selectedGuiElement = 1;
		if (GuiSpinner({60, 80, 120, 30}, "xDistance", &_xDistance, 1, 100, _selectedGuiElement == 2)) _selectedGuiElement = 2;
		if (GuiSpinner({60, 120, 120, 30}, "yDistance", &_yDistance, 1, 100, _selectedGuiElement == 3)) _selectedGuiElement = 3;
		if (GuiSpinner({60, 160, 120, 30}, "xSettlement", &_xSettlement, 0, 100, _selectedGuiElement == 4)) _selectedGuiElement = 4;
		if (GuiSpinner({60, 200, 120, 30}, "ySettlement", &_ySettlement, 0, 100, _selectedGuiElement == 5)) _selectedGuiElement = 5;
	}

	void SceneGameplay::DrawSettlement(Vector2 origin, Vector2 location)
	{
		// whenever I avoid using a bunch of if statements it reminds me of garrys mod wiremod
		// TODO: Fix the weird slightly not on exact x point of settlements, should be caused by the -float(_mapHeight)/5 
		DrawCircleV(Vector2Add(origin, 
			{-(_xDistance*(floorf(float(_mapWidth)/2)-float(_mapHeight)/5 + float(location.y)/2)) - ((_mapWidth%2-1)*_xDistance/2) + ((location.x-1) * float(_hexRadius)/2*sqrtf(3)),
			 -_yDistance * floorf(float(_mapHeight)/2) - float(_hexRadius)/2 + location.y*_yDistance - int(location.x)%2*(_hexRadius/2)})
			 , 5, RED);
	}
}
