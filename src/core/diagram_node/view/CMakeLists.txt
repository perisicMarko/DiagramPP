add_library(diagram_node_view STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class_item.cpp
)

target_include_directories(diagram_node_view PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${PROJECT_SOURCE_DIR}/src/core/diagram_node
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(diagram_node_view PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
