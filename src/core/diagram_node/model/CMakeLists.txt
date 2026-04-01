add_library(model INTERFACE)

target_include_directories(model INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${PROJECT_SOURCE_DIR}/src/core/diagram_node
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(model INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

add_subdirectory(base)
add_subdirectory(elements)

target_link_libraries(model INTERFACE
    base
    elements
)
