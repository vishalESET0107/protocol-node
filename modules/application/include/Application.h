#pragma once

#include "Config.h"
#include "ModuleManager.h"

class Application
{
public:

    bool Initialize();

    bool Run();

    void Shutdown();

private:

    Config config_;
    ModuleManager moduleManager_;
};
