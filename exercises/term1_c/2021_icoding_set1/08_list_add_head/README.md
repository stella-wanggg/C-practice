# [大一上 #140] 链表-增加头结点 add_list (B类)

- **所属课程**：大一上 · C 语言（程算 I）
- **题目 ID**：`s1_08_list_add_head`
- **作答方式**：B 类（函数题：仅编辑 `list_add_head.c`，测试驱动见只读 `harness.c`）

## 题目描述

链表结点定义如下（已置于 `common.h`）：

```c
struct node {
    int value;
    struct node *next;
};
```

编写函数，通过 `list` 传入链表首结点指针，在链表头部插入 `value` 域为 `n` 的新结点，并返回新结点的指针：

```c
struct node *add_list(struct node *list, int n);
```

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
struct node {
    int value;
    struct node *next;
};

// [待实现] 申请新节点存 n 并头插到 list 前端，返回新的表头指针
struct node *add_list(struct node *list, int n);
```

## 输入输出与实现要求

在链表 `list` **头部**插入值为 `n` 的新结点（头插法），返回新表头指针；若 `malloc` 失败则退出程序。

## 边界与常见坑点

- `list == NULL`（空链表头插）必须正常工作；
- 依次头插 `10, 20, 30` 后，链表从头到尾顺序为 `30 -> 20 -> 10`。
