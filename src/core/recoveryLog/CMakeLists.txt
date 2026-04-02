add_library(recoveryLog INTERFACE)

target_include_directories(recoveryLog INTERFACE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(recoveryLog INTERFACE Qt${QT_VERSION_MAJOR}::Widgets)

target_sources(recoveryLog INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/recoveryLog.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/recoveryLog.h
)
