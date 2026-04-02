add_library(constructor INTERFACE)

target_include_directories(constructor INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(constructor INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(constructor INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/constructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/constructor.h
    ${CMAKE_CURRENT_SOURCE_DIR}/copy_constructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/copy_constructor.h
    ${CMAKE_CURRENT_SOURCE_DIR}/default_constructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/default_constructor.h
)
