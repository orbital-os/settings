find_package(DotClients REQUIRED COMPONENTS accounts)
find_library(SETTINGS_CRYPT_LIBRARY crypt REQUIRED)
target_link_libraries(settings-core PUBLIC Orbital::AccountsClient ${SETTINGS_CRYPT_LIBRARY})
