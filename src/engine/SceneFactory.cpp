#include "SceneFactory.hpp"

SceneFactory::SceneFactory()
{
}

void SceneFactory::registerScene(const std::string& name, CreatorFunc creator)
{
    registry[name] = creator;
}

std::unique_ptr<Scene> SceneFactory::create(const std::string& name)
{
    auto it = registry.find(name);
    if (it != registry.end())
        return (it->second)();
    return nullptr;
}

SceneFactory::~SceneFactory()
{
}