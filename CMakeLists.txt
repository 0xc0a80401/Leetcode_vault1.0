cmake_minimum_required(VERSION 4.2)
project(Clion_leetcode)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 把项目根目录加入头文件搜索路径
include_directories(${PROJECT_SOURCE_DIR})

# 编译每一个 cpp 前自动包含公共头（TreeNode / ListNode / 常用 STL）
add_compile_options(-include "${PROJECT_SOURCE_DIR}/leetcode_common.h")

# 自动收集所有题目 cpp，新题不用再手改 CMakeLists
file(GLOB_RECURSE LEETCODE_SOURCES CONFIGURE_DEPENDS
        "${PROJECT_SOURCE_DIR}/leetcode/editor/cn/*.cpp")
add_executable(new_target leetcode/editor/cn/[70]爬楼梯.cpp
        leetcode/editor/cn/[70]爬楼梯.cpp)
