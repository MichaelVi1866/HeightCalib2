
# 1. 指定 CMake 的最低版本 （Qt6 要求至少 3.21）
cmake_minimum_required(VERSION 3.21)

# 2. 项目名称和语言
project(HeightCalib2 LANGUAGES CXX)

# 3. 设置 C++ 标准 （Qt6 推荐 C++17 或者更高）
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 4. 手动指定 Qt6 路径（如果 CMake 找不到 Qt，需要这一步）
# 替换为你的 Qt6.8.3 安装路径，例如：C:/Qt/6.8.3/msvc2019_64/lib/cmake/Qt6
set(Qt6_DIR "D:/Qt_6.8.3/6.8.3/msvc2022_64/lib/cmake")

# 5. 查找 Qt6 核心组件
find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

# 6. 启用 Qt 的自动MOC、UIC、RCC 处理 （必须加）
qt_standard_project_setup()

# 7. 配置 Eigen 头文件路径 （替换为Eigen根目录）
include_directories(D:/ThirdParty/eigen-3.4.0)

# 9. 添加可执行文件（根据你的实际文件调整）
add_executable(${PROJECT_NAME}
	main.cpp
	MainWindow.cpp
	MainWindow.h
	point_geometry.h
	MainWindow.qrc
)

# 10. 链接 Qt 库
target_link_libraries(${PROJECT_NAME}
	PRIVATE
	Qt6::Core
	Qt6::Widgets
)



