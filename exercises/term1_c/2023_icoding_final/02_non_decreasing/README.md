# [大一上 #205] 线性表非递减判断 (B类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s4_02_non_decreasing`
- **作答方式**：B 类（函数题：仅编辑 `non_decreasing.c`，测试驱动见只读 `harness.c`）

## 题目描述

线性表结构体定义如下（已置于 `common.h`）：

```c
#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;
```

判断线性表是否满足非递减序列（任意相邻两项后项不小于前项）。

请补全函数：

```c
int is_non_decreasing(list *lst);
```

- 若是非递减序列，返回 `1`（由驱动输出 `yes`）；
- 否则，函数内部按 `"%d %d\n"` 输出**第一个**违例的前后两项元素值，并返回 `0`。

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;

// [待实现] 判断顺序表 lst 是否非递减有序；是返回 1，否则返回 0
int is_non_decreasing(list *lst);
```

## 输入输出与实现要求

判断线性表 `lst` 是否非递减（`lst->data[i] <= lst->data[i+1]`）：
- 若是，**直接返回 `1`**（由 `harness.c` 打印 `yes`）；
- 若不是，**在函数内部用 `printf("%d %d\n", ...)` 打印第一对违例的相邻元素**，并返回 `0`。

## 边界与常见坑点

- 存在多处违例时只打印**第一对**（如 `10 9 8` 输出 `10 9`）；
- `len <= 1`（单元素或空表）及相邻相等元素（如 `2 2 3`）均为非递减，返回 `1`。
