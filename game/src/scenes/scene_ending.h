#ifndef SCENE_ENDING_H
#define SCENE_ENDING_H
#include "scene.h"

namespace settlers_game
{
	class SceneEnding : public Scene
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
		int _frameCounter = 0;
		bool _sceneFinished = false;
		SceneType _transitionScreen = SceneType::NONE;
	};
}
#endif
