add_library(recoveryLog STATIC
    ${CMAKE_CURRENT_SOURCE_DIR}/recoveryLog.cpp
)

target_include_directories(recoveryLog PUBLIC
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/core
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_link_libraries(recoveryLog PUBLIC Qt${QT_VERSION_MAJOR}::Widgets)
