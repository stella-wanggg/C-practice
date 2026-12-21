/*
 * [大一下 #160] 合并非递减顺序表 (B类)  [ds1_04_merge_seqlist]
 *
 * [题目描述]
 *   顺序表结构 SeqList（MAXSIZE = 100，last 为最后一个元素下标，空表为 -1）及辅助 I/O 函数
 *     print_num、read_num 定义见 common.h。
 *
 *   请实现以下四个函数：
 *   - void initList(SeqList *L); — 将 L->last 置为 -1；
 *   - void inputData(SeqList *L); — 必须调用 read_num 读入非负整数存入 L，遇负数停止；
 *   - void printList(SeqList *L); — 必须调用 print_num 输出顺序表所有元素（每个元素后带空格，如 "%d
 *     "）；
 *   - void merge(SeqList *LA, SeqList *LB, SeqList *LC); — 合并两个非递减顺序表 LA、LB
 *     至 LC（别忘设置 LC->last！）。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #define MAXSIZE 100
 *   #define OK 1
 *   #define ERROR 0
 *
 *   typedef struct {
 *       int elem[MAXSIZE];
 *       int last;
 *   } SeqList;
 *
 *   // [已提供] 按 format 格式化输出整数 num（驱动会统计调用次数，请用它替代 printf）
 *   void print_num(char *format, int num);
 *   // [已提供] 按 format 读入整数到 *pnum，遇 EOF 置为 -1（请用它替代 scanf）
 *   void read_num(char *format, int *pnum);
 *
 *   // [待实现] 初始化顺序表 L 为空表（置 L->last = -1）
 *   void initList(SeqList *L);
 *   // [待实现] 使用 print_num 依次输出顺序表 L 中的所有元素（空格分隔，无多余尾随空格）
 *   void printList(SeqList *L);
 *   // [待实现] 使用 read_num 循环读入整数存入 L，遇 -1 结束（-1 不存入表中）
 *   void inputData(SeqList *L);
 *   // [待实现] 将两个非递减顺序表 LA、LB 合并到 LC 中（保持非递减有序）
 *   void merge(SeqList *LA, SeqList *LB, SeqList *LC);
 *
 * [实现要求]
 *   实现顺序表 4 个基本操作。硬性约束：
 *   - inputData 必须调用 read_num("%d", &x) 逐个读入非负整数，遇到负数时停止读取；
 *   - printList 必须调用 print_num("%d ", L->elem[i]) 输出元素；
 *   - merge 将非递减表 LA、LB 归并到 LC，务必正确更新 LC->last。
 *
 * [边界与坑点]
 *   - LA、LB 任一为空表（last == -1）或两者均为空表时，LC->last 应正确等于总元素数减 1；
 *   - 不可越过 MAXSIZE (100) 边界。
 */

#include "common.h"

void initList(SeqList *L) {
#error TODO: 初始化顺序表 last 为 -1（完成后删除本行）
}

void printList(SeqList *L) {
#error TODO: 调用 print_num("%d ", ...) 打印顺序表元素（完成后删除本行）
}

void inputData(SeqList *L) {
#error TODO: 调用 read_num 读入非负整数直到读到负数为止（完成后删除本行）
}

void merge(SeqList *LA, SeqList *LB, SeqList *LC) {
#error TODO: 合并非递减顺序表 LA 与 LB 到 LC，并正确更新 LC->last（完成后删除本行）
}
