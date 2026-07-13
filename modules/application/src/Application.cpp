#include "Application.h"
#include "Logger.h"

bool Application::Initialize()
{
    Logger::Info("Initializing Application");

    return true;
}

bool Application::Run()
{
    Logger::Info("Starting Application");

    return true;
}

void Application::Shutdown()
{
    Logger::Info("Shutting Down Application");
}
