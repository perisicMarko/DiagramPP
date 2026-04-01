add_library(ui INTERFACE)

target_include_directories(ui INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(ui INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(ui INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/Board.ui
    ${CMAKE_CURRENT_SOURCE_DIR}/main_window.ui
    ${CMAKE_CURRENT_SOURCE_DIR}/methodeditor.ui
)
