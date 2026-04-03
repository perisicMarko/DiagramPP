add_library(type STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/generic_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/namespace_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/pointer_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/regular_type.cpp
)

target_include_directories(type PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(type PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
