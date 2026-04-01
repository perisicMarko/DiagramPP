add_library(commandManager INTERFACE)

target_include_directories(commandManager INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(commandManager INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(commandManager INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/add_branch_command.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/add_branch_command.h
    ${CMAKE_CURRENT_SOURCE_DIR}/add_node_command.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/add_node_command.h
    ${CMAKE_CURRENT_SOURCE_DIR}/command.h
    ${CMAKE_CURRENT_SOURCE_DIR}/command_manager.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/command_manager.h
    ${CMAKE_CURRENT_SOURCE_DIR}/composite_command.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/composite_command.h
    ${CMAKE_CURRENT_SOURCE_DIR}/remove_branch_command.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/remove_branch_command.h
    ${CMAKE_CURRENT_SOURCE_DIR}/remove_node_command.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/remove_node_command.h
    ${CMAKE_CURRENT_SOURCE_DIR}/remove_node_with_branches_command.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/remove_node_with_branches_command.h
)
