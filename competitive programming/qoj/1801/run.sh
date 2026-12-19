#!/bin/bash

# 获取第一个参数，如果没有提供则默认为 "a"
NAME="${1:-a}"


# 尝试编译，如果成功则执行，失败则进入 else 分支打印警告
if g++ "${NAME}.cpp" -std=c++23 -o "${NAME}.exe"; then
    
    # 执行程序并重定向输入输出
    ./"${NAME}.exe" < in.txt > out.txt
    
    echo "compile and run successfully"
else
    # 编译失败时，输出带有红色的警告信息以便在终端中醒目显示
    echo "compile fail"
    echo -e "\e[31m[Warning] Compilation failed for ${NAME}.cpp!\e[0m"
    exit 1
fi