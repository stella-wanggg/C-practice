#ifndef DS1_04_MERGE_SEQLIST_H
#define DS1_04_MERGE_SEQLIST_H

#define MAXSIZE 100
#define OK 1
#define ERROR 0

typedef struct {
    int elem[MAXSIZE];
    int last;
} SeqList;

// [已提供] 按 format 格式化输出整数 num（驱动会统计调用次数，请用它替代 printf）
void print_num(char *format, int num);
// [已提供] 按 format 读入整数到 *pnum，遇 EOF 置为 -1（请用它替代 scanf）
void read_num(char *format, int *pnum);

// [待实现] 初始化顺序表 L 为空表（置 L->last = -1）
void initList(SeqList *L);
// [待实现] 使用 print_num 依次输出顺序表 L 中的所有元素（空格分隔，无多余尾随空格）
void printList(SeqList *L);
// [待实现] 使用 read_num 循环读入整数存入 L，遇 -1 结束（-1 不存入表中）
void inputData(SeqList *L);
// [待实现] 将两个非递减顺序表 LA、LB 合并到 LC 中（保持非递减有序）
void merge(SeqList *LA, SeqList *LB, SeqList *LC);

#endif
