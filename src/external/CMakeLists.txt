add_library(external INTERFACE)

target_include_directories(external INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(external INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(external INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/json.hpp
)
