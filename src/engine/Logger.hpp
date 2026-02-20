#pragma once
#include <string>
#include <stdlib.h>
enum Result
{
	FAIL,
	OK,
	UNEXPECTED_ERROR,
	TIMEOUT,
	EXIT
};

#ifdef _LOG_CELISE
	class Logger
	{
	public:
		Logger() {}

		static void info(const std::string& message) {
			std::cout << "[INFO] " << message << std::endl;
		}

		static void error(const std::string& message) {
			std::cout << "[ERROR] " << message << std::endl;
		}

		static void warn(const std::string& message) {
			std::cout << "[WARN] " << message << std::endl;
		}

		static void debug(const std::string& message) {
			std::cout << "[DEBUG] " << message << std::endl;
		}
		~Logger()
		{

		}
	};
#endif

#ifndef _LOG_CELISE
	#define _NO_LOG_CELISE
#endif

#ifdef _NO_LOG_CELISE
	class Logger
	{
	public:
		Logger() {}

		static void info(const std::string& message) {
		
		}

		static void error(const std::string& message) {
		
		}

		static void warn(const std::string& message) {
		
		}

		static void debug(const std::string& message) {
		
		}
		~Logger()
		{

		}
	};
#endif
