#include "Celise.hpp"

void Celise::run() {

	std::cout << "Test message..." << std::endl;
	Result res = Engine::getInstance().initialize(800, 600, 60);
	if (res == OK)
	{
		std::cout << "Result is ok" << std::endl;
	}
	Engine::getInstance().run();
	std::cout << "Engine has stopped running." << std::endl;
}
