add_library(application
    src/Application.cpp
    src/ModuleManager.cpp
)

target_include_directories(application
    PUBLIC
        include
)

target_link_libraries(application
    PUBLIC
        logger
        config
        imodule
)
