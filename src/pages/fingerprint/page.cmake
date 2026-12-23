find_package(DotClients REQUIRED COMPONENTS fprint)
target_link_libraries(settings-core PUBLIC Orbital::FprintClient)
