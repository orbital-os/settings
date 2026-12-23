find_package(DotClients REQUIRED COMPONENTS upower powerprofiles)
target_link_libraries(settings-core PUBLIC Orbital::UPowerClient Orbital::PowerProfilesClient)
