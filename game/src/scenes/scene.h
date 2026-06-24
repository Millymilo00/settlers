#ifndef SCENE_H
#define SCENE_H

namespace settlers_game
{

	typedef enum SceneType
	{
		NONE = -1,
		LOGO = 0,
		TITLE = 1,
		OPTIONS = 2,
		GAMEPLAY = 3,
		ENDING = 4,

	}SceneType;


	class Scene
	{
	public:

		virtual ~Scene() = default;

		virtual void Init() = 0;
		virtual void Update() = 0;
		virtual void Draw() = 0;
		virtual void Unload() = 0;
		virtual SceneType GetTransitionSceneType() = 0;
		virtual SceneType GetSceneType() = 0;
		virtual bool IsSceneFinished() = 0;
	};

}

#endif