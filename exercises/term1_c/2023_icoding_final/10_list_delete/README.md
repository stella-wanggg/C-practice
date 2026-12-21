# [大一上 #213] 线性表查找并删除元素 del (B类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s4_10_list_delete`
- **作答方式**：B 类（函数题：仅编辑 `list_delete.c`，测试驱动见只读 `harness.c`）

## 题目描述

线性表结构体定义如下（已置于 `common.h`）：

```c
#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;
```

在无重复元素的线性表 `L` 中查找值为 `value` 的元素并将其删除，后续元素依次前移，`L->len` 减 1（若不存在则保持不变）。

请补全函数：

```c
void del(list *L, int value);
```

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;

// [待实现] 原地删除顺序表 L 中所有值等于 value 的元素，并更新 L->len
void del(list *L, int value);
```

## 输入输出与实现要求

在无重复元素的顺序表 `L` 中查找值为 `value` 的元素并将其删除，后续元素依次前移，`L->len` 减 `1`。

## 边界与常见坑点

- 若 `value` 不存在于 `L` 中（或 `L` 为空），保持原表不变直接返回；
- 删除第一个元素、最后一个元素、唯一元素（删完 `L->len == 0`）均需正常。
