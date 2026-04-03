add_library(project_generator_view STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/generate_project_dialog.cpp
)

target_include_directories(project_generator_view PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(project_generator_view PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
