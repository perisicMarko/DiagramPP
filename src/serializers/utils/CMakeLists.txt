add_library(utils INTERFACE)

target_include_directories(utils INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(utils INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(utils INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/utils.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/utils.h
)
