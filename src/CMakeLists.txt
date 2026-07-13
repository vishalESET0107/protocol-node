add_executable(protocol-node
    main.cpp
)

target_link_libraries(protocol-node
    PRIVATE
        logger
        config
        imodule
        application
        event
)
