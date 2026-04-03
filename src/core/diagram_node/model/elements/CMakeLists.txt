add_library(elements STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/argument.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/class_element.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/destructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/field.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/method.cpp

)

target_include_directories(elements PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(elements PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)

add_subdirectory(composition)
add_subdirectory(constructor)

target_link_libraries(elements PUBLIC
    composition
    constructor
)
