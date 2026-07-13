add_library(event
    src/EventDispatcher.cpp
)

target_include_directories(event
    PUBLIC
        include
)
