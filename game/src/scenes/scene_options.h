#ifndef SCENE_OPTIONS_H
#define SCENE_OPTIONS_H
#include "scene.h"

namespace settlers_game
{
	class SceneOptions : public Scene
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

