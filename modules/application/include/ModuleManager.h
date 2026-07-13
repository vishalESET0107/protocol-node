#pragma once

#include <memory>
#include <vector>

#include "IModule.h"

class ModuleManager
{
public:

    void RegisterModule(std::shared_ptr<IModule> module);

    bool Initialize();

    bool Start();

    void Stop();

    void Shutdown();

private:

    std::vector<std::shared_ptr<IModule>> modules_;
};
