#ifndef SCENE_GAMEPLAY_H
#define SCENE_GAMEPLAY_H
#include "scene.h"
#include "raylib.h"

namespace settlers_game
{
	class SceneGameplay : public Scene
	{
	public:
		void Init() override;
		void Update() override;
		void Draw() override;
		void Unload() override;
		SceneType GetTransitionSceneType() override;
		SceneType GetSceneType() override;
		bool IsSceneFinished() override;
	private:
		void DrawMap();
		void DrawGui();
		// Draws a settlement/city at a coordinate point (starting 0,0 from top left)
		void DrawSettlement(Vector2 origin, Vector2 location);
		
		int _frameCounter = 0;
		bool _sceneFinished = false;
		SceneType _transitionScreen = SceneType::NONE; 
		int _selectedGuiElement = -1;
		int _mapWidth = 5;
		int _mapHeight = 5;
		// probably likely temp variables
		int _xDistance = 53;
		int _yDistance = 46;
		int _xSettlement = 0;
		int _ySettlement = 0;
		int _hexRadius = 30;
		Vector2 _mapOrigin = {(float) GetScreenWidth()/2, (float) GetScreenHeight()/2};
	};
}
#endif
