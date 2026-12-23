find_package(DotClients REQUIRED COMPONENTS appearance)
target_link_libraries(settings-core PUBLIC Orbital::AppearanceClient)
