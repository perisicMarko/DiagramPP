add_library(core INTERFACE)

target_include_directories(core INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(core INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(core INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/Board.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/Board.h
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class_item.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class_item.h
    ${CMAKE_CURRENT_SOURCE_DIR}/image_paths.h
    ${CMAKE_CURRENT_SOURCE_DIR}/main_window.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/main_window.h
    ${CMAKE_CURRENT_SOURCE_DIR}/methodeditor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/methodeditor.h
)

add_subdirectory(graph)
add_subdirectory(model)
add_subdirectory(project_generator)
add_subdirectory(recoveryLog)
add_subdirectory(validator)
add_subdirectory(view)
add_subdirectory(widget)

target_link_libraries(core INTERFACE
    graph
    model
    project_generator
    recoveryLog
    validator
    view
    widget
)
