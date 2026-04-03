add_library(composition STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/composition.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/compositionwrapper.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_struct.cpp
)

target_include_directories(composition PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(composition PUBLIC Qt${QT_VERSION_MAJOR}::Widgets elements base)
