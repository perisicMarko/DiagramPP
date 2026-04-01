add_library(src INTERFACE)

target_include_directories(src INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(src INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

add_subdirectory(commandManager)
add_subdirectory(core)
add_subdirectory(external)
add_subdirectory(serializers)
add_subdirectory(ui)

target_link_libraries(src INTERFACE
    commandManager
    core
    external
    serializers
    ui
)
