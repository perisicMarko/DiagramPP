add_library(serializers INTERFACE)

target_include_directories(serializers INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(serializers INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(serializers INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/composition_element_serializers.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/composition_element_serializers.h
    ${CMAKE_CURRENT_SOURCE_DIR}/diagram_json_serializer.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/diagram_json_serializer.h
    ${CMAKE_CURRENT_SOURCE_DIR}/node_serializers.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/node_serializers.h
)

add_subdirectory(utils)

target_link_libraries(serializers INTERFACE
    utils
)
