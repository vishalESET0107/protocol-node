#pragma once

#include <vector>

#include "Event.h"
#include "IEventListener.h"

class EventDispatcher
{
public:

    void RegisterListener(IEventListener* listener);

    void Dispatch(const Event& event);

private:

    std::vector<IEventListener*> listeners_;
};
