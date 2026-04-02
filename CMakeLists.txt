cmake_minimum_required(VERSION 3.16)

project(DiagramPP VERSION 0.1 LANGUAGES CXX)

include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG v3.5.2
)

FetchContent_MakeAvailable(Catch2)


# Standard C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS_DEBUG_INIT "-g -Wall -Wextra")
set(CMAKE_CXX_FLAGS_RELEASE_INIT "-O2")


# Qt automatski alati
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

# Pronađi Qt
find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)
add_subdirectory(src)

set(TEST_SOURCES
    test/test_main.cpp
    test/test_diagram_graph.cpp
    test/test_field.cpp
    test/test_method.cpp
    test/test_validator.cpp
    test/test_default_constructor.cpp
    test/test_destructor.cpp
    test/test_copy_constructor.cpp
    test/test_command_manager.cpp
)

set(CMAKE_AUTOUIC_SEARCH_PATHS
    ${CMAKE_CURRENT_SOURCE_DIR}/src/ui
)

# Qt executable
if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(DiagramPP
        MANUAL_FINALIZATION
        src/core/main.cpp
        src/core/project_generator/ErrorMessage/warning.h src/core/project_generator/ErrorMessage/warning.cpp
        src/core/project_generator/generate_result/result_message.h src/core/project_generator/generate_result/result_message.cpp
        src/core/project_generator/generate_result/generate_result.h src/core/project_generator/generate_result/generate_result.cpp

    )
    qt_add_executable(DiagramTest
        MANUAL_FINALIZATION
        ${TEST_SOURCES}
    )
else()
    add_executable(DiagramPP src/core/main.cpp)
    add_executable(DiagramTest ${TEST_SOURCES})
endif()

# Linkovanje Qt biblioteka
target_link_libraries(DiagramPP PRIVATE
    Qt${QT_VERSION_MAJOR}::Widgets
    src
)
target_link_libraries(DiagramTest
    PRIVATE Qt${QT_VERSION_MAJOR}::Widgets
    Catch2::Catch2WithMain
    src
)

target_include_directories(DiagramTest PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/src/core
)


# iOS/macOS bundle opcije
if(${QT_VERSION} VERSION_LESS 6.1.0)
    set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.DiagramPP)
endif()
set_target_properties(DiagramPP PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

# Install target
include(GNUInstallDirs)
install(TARGETS DiagramPP
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

# Finalizacija Qt6
if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(DiagramPP)
    qt_finalize_executable(DiagramTest)
endif()
