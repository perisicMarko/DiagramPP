add_library(diagram_node INTERFACE)

target_include_directories(diagram_node INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${PROJECT_SOURCE_DIR}/src/core/diagram_node
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(diagram_node INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

add_subdirectory(model)
add_subdirectory(view)

target_link_libraries(diagram_node INTERFACE
    model
    diagram_node_view
)
