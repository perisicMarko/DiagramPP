add_library(elements INTERFACE)

target_include_directories(elements INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(elements INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(elements INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/argument.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/argument.h
    ${CMAKE_CURRENT_SOURCE_DIR}/class_element.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/class_element.h
    ${CMAKE_CURRENT_SOURCE_DIR}/destructor.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/destructor.h
    ${CMAKE_CURRENT_SOURCE_DIR}/field.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/field.h
    ${CMAKE_CURRENT_SOURCE_DIR}/method.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/method.h
)

add_subdirectory(composition)
add_subdirectory(constructor)
add_subdirectory(type)

target_link_libraries(elements INTERFACE
    composition
    constructor
    type
)
