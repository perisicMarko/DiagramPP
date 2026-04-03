add_library(base STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/branches.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/reference.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/uml_class_diagram_node.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/visibility.cpp
)

target_include_directories(base PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(base PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
