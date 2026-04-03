add_library(project_generator STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/project_generator.cpp
)

target_include_directories(project_generator PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(project_generator PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)

add_subdirectory(view)

target_link_libraries(project_generator INTERFACE
    project_generator_view
)
