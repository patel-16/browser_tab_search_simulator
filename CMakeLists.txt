cmake_minimum_required(VERSION 3.20)

project(TabSearch)

set(CMAKE_CXX_STANDARD 20)

find_package(OpenGL REQUIRED)
find_package(glfw3 REQUIRED)

add_executable(TabSearch
    main.cpp

    imgui/imgui.cpp
    imgui/imgui_draw.cpp
    imgui/imgui_tables.cpp
    imgui/imgui_widgets.cpp
    
    imgui/backends/imgui_impl_glfw.cpp
    imgui/backends/imgui_impl_opengl3.cpp
)

target_include_directories(TabSearch PRIVATE
    imgui
    imgui/backends
)

target_link_libraries(TabSearch PRIVATE
    glfw
    OpenGL::GL
)
