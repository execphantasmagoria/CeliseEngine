#include "Engine.hpp"

Engine::Engine() : width(800), height(600), title("Celise Engine"), m_window(nullptr), m_scm()
{
}

Engine& Engine::getInstance()
{
	static Engine instance;
	return instance;
}

Result Engine::initialize(int width, int height, int fps)
{
	this->width = width;
	this->height = height;
	m_window = new raylib::Window(this->width, this->height, title);
	// m_scm is default initialized; no assignment to avoid accidental copy

	if (!m_window) {
		return FAIL;
	}

	Logger::info("Some message");
	// TODO: Make Logger toggleable. Currently it always logs to console even if disabled.
	// -- FIXED

	SetTargetFPS(fps);
	return OK;
}

Result Engine::update()
{
	return OK;
}

Result Engine::run() 
{
	//m_scm.render("default");

	while (!m_window->ShouldClose()) 
	{
		//m_scm.update(GetFrameTime());
		m_window->BeginDrawing();
			//m_scm.getCurrentScene()->render();
			m_window->ClearBackground(RAYWHITE);
			raylib::DrawText("Welcome to Celise Engine 2.6!", 190, 200, 20, LIGHTGRAY);
		m_window->EndDrawing();
	}
	return EXIT;
}

Engine::~Engine()
{
	if (m_window != nullptr) 
	{
		delete m_window;
		m_window = nullptr;
	}
}