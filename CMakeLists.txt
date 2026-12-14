cmake_minimum_required(VERSION 3.10)
project(vector_editor)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(vector_editor
    main.cpp
    Circle.cpp
    Rectangle.cpp
    Document.cpp
    CanvasView.cpp
    EditorController.cpp
)
