add_library(core STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/Board.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/main_window.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/methodeditor.cpp
)

target_include_directories(core PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${PROJECT_SOURCE_DIR}/src/core/diagram_node
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(core PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)

add_subdirectory(graph)
add_subdirectory(diagram_node)
add_subdirectory(project_generator)
add_subdirectory(recoveryLog)
add_subdirectory(validator)
add_subdirectory(view)
add_subdirectory(widget)

target_link_libraries(core PUBLIC
    graph
    diagram_node
    project_generator
    recoveryLog
    validator
    view
    widget
    commandManager
    serializers
)
