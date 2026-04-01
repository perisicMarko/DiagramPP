add_library(type INTERFACE)

target_include_directories(type INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(type INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(type INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/generic_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/generic_type.h
    ${CMAKE_CURRENT_SOURCE_DIR}/namespace_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/namespace_type.h
    ${CMAKE_CURRENT_SOURCE_DIR}/pointer_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/pointer_type.h
    ${CMAKE_CURRENT_SOURCE_DIR}/regular_type.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/regular_type.h
    ${CMAKE_CURRENT_SOURCE_DIR}/type.h
)
