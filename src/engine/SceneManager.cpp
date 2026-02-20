#include "SceneManager.hpp"

SceneManager::~SceneManager()
{
}

// TODO: fix this intialization
SceneManager::SceneManager() : scenes(), currentScene(nullptr)
{
}

Scene* SceneManager::getCurrentScene()
{
	if (currentScene != nullptr)
	{
		return currentScene;
	}
	else
	{
		Logger::error("Current Scene is empty!");
		return nullptr;
	}

}

Result SceneManager::switchScene(const std::string& scene_name)
{
	return Result();
}

Result SceneManager::update(float dt)
{
	return Result();
}

Result SceneManager::render(const std::string& scene_name)
{
	return Result();
}
