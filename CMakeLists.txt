cmake_minimum_required(VERSION 3.28)
project(OtherMethodAboutInterreflecton)

set(CMAKE_CXX_STANDARD 17)

set(OpenCV_DIR F:\\opencv\\build)

find_package(OpenCV REQUIRED)
include_directories(${OpenCV_DIR} header)

add_executable(${PROJECT_NAME} main.cpp
        header/config.h
        src/Method.h
        header/QuickDemo.h
)

target_link_libraries(${PROJECT_NAME} ${OpenCV_LIBS})

