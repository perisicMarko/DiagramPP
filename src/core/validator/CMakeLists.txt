add_library(validator INTERFACE)

target_include_directories(validator INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(validator INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(validator INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/validator.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/validator.h
)
