add_library(constructor STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/constructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/copy_constructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/default_constructor.cpp
)

target_include_directories(constructor PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(constructor PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
