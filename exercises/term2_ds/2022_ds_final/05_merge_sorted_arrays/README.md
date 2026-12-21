# [大一下 #201] 合并有序数组 merge_2in1 (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds3_05_merge_sorted_arrays`
- **作答方式**：B 类（函数题：仅编辑 `merge_sorted_arrays.c`，测试驱动见只读 `harness.c`）

## 题目描述

将两个已升序排列的整型数组 `a`（长度 `lena`）和 `b`（长度 `lenb`）归并到数组 `c` 中，使 `c` 保持升序：

```c
void merge_2in1(const int *a, int lena, const int *b, int lenb, int *c);
```

## 输入输出与实现要求

将两个升序数组 `a`（长度 `lena`）和 `b`（长度 `lenb`）合并写入 `c` 中，使 `c[0..lena+lenb-1]` 保持升序。

## 边界与常见坑点

- `lena == 0` 或 `lenb == 0`（或两者均为空）时正确处理；
- 含负数及重复元素时保持所有重复元素不丢失。
