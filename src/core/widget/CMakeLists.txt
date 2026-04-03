add_library(widget STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/class_element_text.cpp
)

target_include_directories(widget PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(widget PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
