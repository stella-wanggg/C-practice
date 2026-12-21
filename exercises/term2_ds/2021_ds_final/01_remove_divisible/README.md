# [大一下 #176] 整除移除 remove_elem (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds2_01_remove_divisible`
- **作答方式**：B 类（函数题：仅编辑 `remove_divisible.c`，测试驱动见只读 `harness.c`）

## 题目描述

顺序表定义见 `common.h`（`MAXLEN = 128`，`unsigned len`）。请在线性表 `L` 中原地移除所有能被正整数 `f`（`f >= 2`）整除的元素，剩余元素保持相对顺序且连续存储。

```c
void remove_elem(list *L, unsigned f);
```

- 时间复杂度：$O(L\to\text{len})$；空间复杂度：$O(1)$。
- 注意：`L` 可能为空，元素可能包含 `0` 与负整数。

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    unsigned len;
} list;

// [待实现] 删除顺序表 L 中所有能被 f 整除的元素，保持剩余元素相对顺序并更新 L->len
void remove_elem(list *L, unsigned f);
```

## 输入输出与实现要求

在 `O(L->len)` 时间、`O(1)` 空间内，原地移除顺序表 `L` 中所有能被 `f`（`f >= 2`）整除的元素，剩余元素保持原相对顺序并更新 `L->len`。

## 边界与常见坑点

- **C 语言类型陷阱**：`L->elem[i]` 为有符号 `int` 而 `f` 为 `unsigned`，直接写 `L->elem[i] % f` 会导致负数隐式转为巨大无符号数从而算错！务必强转 `(int)f` 后取模；
- `L->len == 0`（空表）或全部元素被删空时需正常工作。
