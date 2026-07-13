#include "ModuleManager.h"

void ModuleManager::RegisterModule(std::shared_ptr<IModule> module)
{
    modules_.push_back(module);
}

bool ModuleManager::Initialize()
{
    for (auto& module : modules_)
    {
        if (!module->Initialize())
            return false;
    }

    return true;
}

bool ModuleManager::Start()
{
    for (auto& module : modules_)
    {
        if (!module->Start())
            return false;
    }

    return true;
}

void ModuleManager::Stop()
{
    for (auto& module : modules_)
    {
        module->Stop();
    }
}

void ModuleManager::Shutdown()
{
    for (auto& module : modules_)
    {
        module->Shutdown();
    }
}
