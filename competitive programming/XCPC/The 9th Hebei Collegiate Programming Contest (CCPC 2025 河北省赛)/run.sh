#!/bin/bash

# 获取文件名（不含后缀），默认为 "now"

NAME=${1:-now}



g++ "${NAME}.cpp" -std=c++23 -O2 -o "${NAME}.exe" && \

./"${NAME}.exe" < in.txt > out.txt