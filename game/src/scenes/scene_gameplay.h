#ifndef SCENE_GAMEPLAY_H
#define SCENE_GAMEPLAY_H
#include "scene.h"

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
		
		int _frameCounter = 0;
		bool _sceneFinished = false;
		SceneType _transitionScreen = SceneType::NONE; 
		int _mapWidth = 5;
		int _mapHeight = 5;
		int _xDistance = 53;
		int _yDistance = 46;
		int _selectedGuiElement = -1;
	};
}
#endif
