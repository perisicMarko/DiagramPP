add_library(project_generator_view INTERFACE)

target_include_directories(project_generator_view INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(project_generator_view INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(project_generator_view INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/generate_project_dialog.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/generate_project_dialog.h
)
