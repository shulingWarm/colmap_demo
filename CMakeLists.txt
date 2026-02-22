cmake_minimum_required(VERSION 3.10)

project(ColmapServer)

#查找colmap的库
find_package(colmap PATHS REQUIRED)

#添加可执行程序
add_executable(main main.cpp)
target_link_libraries(main colmap::colmap)
