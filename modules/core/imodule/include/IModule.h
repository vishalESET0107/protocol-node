#pragma once

class IModule
{
public:

    virtual ~IModule() = default;

    virtual bool Initialize() = 0;

    virtual bool Start() = 0;

    virtual void Stop() = 0;

    virtual void Shutdown() = 0;
};
