add_library(composition INTERFACE)

target_include_directories(composition INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(composition INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(composition INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/composition.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/composition.h
    ${CMAKE_CURRENT_SOURCE_DIR}/compositionwrapper.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/compositionwrapper.h
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_class.h
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_struct.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/cpp_struct.h
)
