find_package(DotClients REQUIRED COMPONENTS display)
target_link_libraries(settings-core PUBLIC Orbital::DisplayClient)
