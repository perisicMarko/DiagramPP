add_library(project_generator INTERFACE)

target_include_directories(project_generator INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(project_generator INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(project_generator INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/project_generator.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/project_generator.h
)

add_subdirectory(view)
add_subdirectory(generate_result)

target_link_libraries(project_generator INTERFACE
    project_generator_view
)
