add_library(graph INTERFACE)

target_include_directories(graph INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(graph INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(graph INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/diagram_graph.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/diagram_graph.h
)
