/*
 * [大一上 #193] 键值对数组排序 sort_kv (B类)  [s3_06_sort_kv]
 *
 * [题目描述]
 *   键值对结构体定义如下（已置于 common.h）：
 *
 *   typedef struct {
 *       char key[30];  // 用字符串表示的键（无重复）
 *       int value;     // 对应的整数值
 *   } pair;
 *
 *   请补全排序函数，利用冒泡排序法按照 key 的字典序对长度为 n 的数组 kv 进行升序排序：
 *
 *   void sort_kv(pair kv[], int n);
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   typedef struct {
 *       char key[30];
 *       int value;
 *   } pair;
 *
 *   // [待实现] 对长度为 n 的 kv 数组按 value 升序排序（相同 value 按 key 字典序升序）
 *   void sort_kv(pair kv[], int n);
 *
 * [实现要求]
 *   利用冒泡排序，按照结构体成员 key 的字典序（strcmp）对长度为 n 的 kv 数组升序排序（value 随结构体一起交换）。
 *
 * [边界与坑点]
 *   - n = 0 或 n = 1 时直接保持原样；
 *   - 区分大小写 ASCII 字典序（如 'A' < 'a'）。
 */

#include <string.h>
#include "common.h"

void sort_kv(pair kv[], int n) {
#error TODO: 按 key 字典序升序排序 kv[0..n-1]（完成后删除本行）
}
