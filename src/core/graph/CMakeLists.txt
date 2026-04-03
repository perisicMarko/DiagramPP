add_library(graph STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/diagram_graph.cpp
)

target_include_directories(graph PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(graph PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
