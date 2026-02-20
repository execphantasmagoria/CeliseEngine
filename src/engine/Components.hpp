#pragma once
#include "raylib-cpp.hpp"

struct Position2
{
	float x, y;
};

struct Position3
{
	float x, y, z;
};

struct Sprite
{
	Texture2D* texture;
	int alpha;
	bool visible;
};