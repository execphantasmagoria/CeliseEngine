#pragma once
#include "Logger.hpp"
#include <flecs.h>

class System
{
private:
	char system_owner[8];

public:
	System();

	void move_system(flecs::iter& it, float* x, float* y, float* vx, float* vy);

	void render_system(flecs::iter& it, float* x, float* y);

	void input_system(flecs::iter& it, float* vx, float* vy);

	~System();
};