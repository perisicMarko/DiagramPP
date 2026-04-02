add_library(diagram_node_view INTERFACE)

target_include_directories(diagram_node_view INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${PROJECT_SOURCE_DIR}/src/core/diagram_node
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(diagram_node_view INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(diagram_node_view INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class_item.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class_item.h
)
