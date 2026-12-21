# [大一上 #193] 键值对数组排序 sort_kv (B类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s3_06_sort_kv`
- **作答方式**：B 类（函数题：仅编辑 `sort_kv.c`，测试驱动见只读 `harness.c`）

## 题目描述

键值对结构体定义如下（已置于 `common.h`）：

```c
typedef struct {
    char key[30];  // 用字符串表示的键（无重复）
    int value;     // 对应的整数值
} pair;
```

请补全排序函数，利用冒泡排序法按照 `key` 的字典序对长度为 `n` 的数组 `kv` 进行升序排序：

```c
void sort_kv(pair kv[], int n);
```

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
typedef struct {
    char key[30];
    int value;
} pair;

// [待实现] 对长度为 n 的 kv 数组按 value 升序排序（相同 value 按 key 字典序升序）
void sort_kv(pair kv[], int n);
```

## 输入输出与实现要求

利用冒泡排序，按照结构体成员 `key` 的字典序（`strcmp`）对长度为 `n` 的 `kv` 数组升序排序（`value` 随结构体一起交换）。

## 边界与常见坑点

- `n = 0` 或 `n = 1` 时直接保持原样；
- 区分大小写 ASCII 字典序（如 `'A' < 'a'`）。
