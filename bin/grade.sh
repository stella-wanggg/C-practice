#!/bin/sh
# 逐题判分脚本（适用于本地自检与 GitHub Classroom autograding）
# 用法: bash bin/grade.sh <exercise-name>
set -eu
exercise="${1:?usage: bash bin/grade.sh <exercise-name>}"
clings check "$exercise"
