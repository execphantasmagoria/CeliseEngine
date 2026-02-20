#pragma once
#include <iostream>
#include "raylib-cpp.hpp"
#define _NO_LOG_CELISE
#include "Logger.hpp"
#include "SceneManager.hpp"

class Engine {
	private:
		int width;
		int height;
		std::string title;
		raylib::Window* m_window;
		SceneManager m_scm;

		Engine();
		Engine(const Engine&) = delete;
		Engine& operator=(const Engine&) = delete;

	public:
		static Engine& getInstance();

		Result initialize(int width, int height, int fps);
		Result update();
		Result run();

		~Engine();
};