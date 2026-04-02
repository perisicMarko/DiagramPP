add_library(widget INTERFACE)

target_include_directories(widget INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(widget INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(widget INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/class_element_text.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/class_element_text.h
)
