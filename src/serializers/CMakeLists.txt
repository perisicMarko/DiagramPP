add_library(serializers STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/composition_element_serializers.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/diagram_json_serializer.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/node_serializers.cpp
)

target_include_directories(serializers PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(serializers PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)


add_subdirectory(utils)

target_link_libraries(serializers PRIVATE
    utils
)
