add_library(view STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class_view.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/field_dialog.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/member_dialog_base.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/method_dialog.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/signal_processor.cpp
)

target_include_directories(view PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(view PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
