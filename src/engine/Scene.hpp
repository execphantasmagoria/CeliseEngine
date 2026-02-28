#pragma once
#include <stdlib.h>
#include "System.hpp"

class Scene
{
	public:
        virtual ~Scene() = default;
		virtual void load() = 0;
		virtual void update(float dt) = 0;
		virtual void render() = 0;
		virtual void unload() = 0;
		flecs::world ecsWorld;
		System sys;
};