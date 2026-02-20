#include <string>
#include <memory>
#include <unordered_map>
#include <functional>
#include "Scene.hpp"

class SceneFactory
{
private:
	using CreatorFunc = std::function<std::unique_ptr<Scene>()>;
	std::unordered_map<std::string, CreatorFunc> registry;

public:
	SceneFactory();

    void registerScene(const std::string& name, CreatorFunc creator);

	std::unique_ptr<Scene> create(const std::string& name);

	~SceneFactory();


};