#include "EventDispatcher.h"

void EventDispatcher::RegisterListener(IEventListener* listener)
{
    listeners_.push_back(listener);
}

void EventDispatcher::Dispatch(const Event& event)
{
    for (auto* listener : listeners_)
    {
        listener->OnEvent(event);
    }
}
