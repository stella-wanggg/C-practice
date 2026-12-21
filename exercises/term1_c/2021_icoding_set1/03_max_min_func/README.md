# [大一上 #135] 比较大小 max_min (B类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s1_03_max_min_func`
- **作答方式**：B 类（函数题：仅编辑 `max_min_func.c`，测试驱动见只读 `harness.c`）

## 题目描述

编写在给定整型数组里面找最大值和最小值的函数，函数原型如下：

```c
void max_min(int a[], int n, int *max, int *min);
```

## 输入输出与实现要求

仅补全 `max_min(a, n, max, min)`，不要编写 `main()`。`harness.c` 会读入 `n` 和 `n` 个整数并打印 `max=... min=...`。

## 边界与常见坑点

- `n = 1` 单元素数组（`max == min == a[0]`）；
- 全负数数组（切勿将 `max`/`min` 初始化为 `0`）；
- 含 `INT_MIN` / `INT_MAX` 极值。
