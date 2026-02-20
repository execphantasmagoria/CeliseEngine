#pragma once
#include "Scene.hpp"
#include "Logger.hpp"
#include <map>
#include <memory>

class SceneManager
{
public:
	SceneManager();

	// Non-copyable (contains move-only resources)
	SceneManager(const SceneManager&) = delete;
	SceneManager& operator=(const SceneManager&) = delete;

	// Movable
	SceneManager(SceneManager&&) = default;
	SceneManager& operator=(SceneManager&&) = default;

	Scene* getCurrentScene();
	Result switchScene(const std::string& scene_name);
	Result update(float dt);
	Result render(const std::string& scene_name);

	~SceneManager();
private:
	std::map<std::string, std::unique_ptr<Scene>> scenes;
	Scene* currentScene;

};