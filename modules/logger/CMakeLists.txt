add_library(logger
    src/Logger.cpp
)

target_include_directories(logger
    PUBLIC
        include
)
