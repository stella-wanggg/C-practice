# [大一上 #141] 链表-添加数据 main (A类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s1_09_list_add_main`
- **作答方式**：A 类（标准 I/O 编程题：编辑 `list_add_main.c`）

## 题目描述

编写 `main` 函数，输入 3 个整数，调用 `add_list` 函数将这 3 个整数按顺序头插添加到链表中，每次添加后在屏幕上显示新添加结点的值。

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
struct node {
    int value;
    struct node *next;
};

// [已提供] 申请新节点存 n 并头插到 list 前端，返回新的表头指针
struct node *add_list(struct node *list, int n);
```

前置函数已由同目录只读文件 `provided.c` 提供，你在学生文件中声明原型后直接调用即可，无需自行实现。

## 输入输出与实现要求

先输出提示语 `Enter 3 integers: `（冒号后 1 个空格，不换行），再依次读入 3 个整数调用 `add_list` 头插，每次插入后输出一行 `(*first).value = %d\n`，最后释放链表内存。

## 边界与常见坑点

- 输入可能包含负数、`0`、跨行分隔输入及 `int` 极值。
