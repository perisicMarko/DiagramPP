add_library(validator STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/validator.cpp
)

target_include_directories(validator PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(validator PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
