add_library(base INTERFACE)

target_include_directories(base INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(base INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(base INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/branches.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/branches.h
    ${CMAKE_CURRENT_SOURCE_DIR}/reference.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/reference.h
    ${CMAKE_CURRENT_SOURCE_DIR}/uml_class_diagram_node.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/uml_class_diagram_node.h
    ${CMAKE_CURRENT_SOURCE_DIR}/visibility.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/visibility.h
)
