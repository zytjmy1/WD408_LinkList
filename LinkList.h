//
// Created by zyt on 2026/1/13.
//

#ifndef CHAPTER2_3_LINKLIST_H
#define CHAPTER2_3_LINKLIST_H

// 此处定义的链表及操作均为带头结点的链表
typedef struct LNode {
    int data;
    LNode* next;
}LNode,*LinkList;

// 基本操作
bool InitLinkList(LinkList &L);
bool DestroyLinkList(LinkList &L);

bool InsertHeadNode(LinkList L, int data);  // 头插法
bool InsertTailNode(LinkList L, int data);  // 尾插法
bool InsertNode2Tail(LinkList L, LNode* p); // 将 p 节点插入到表尾
bool InsertData2Pos(LinkList L,int pos,int data); // 按位置插入 data
bool InsertDataAfterP(LNode* p, int data);  // 在 p 节点后插入 data
bool InsertDataBeforeP(LNode* p, int data); // 在 p 节点前插入 data

bool DeletePosLNode(LinkList &L, int pos);  // 按位置删除节点
bool DeleteLNode(LinkList L, LNode* p);    // 删除 p 节点,需要考虑p为尾节点的情况
bool DeleteMinNode(LinkList L);    // 删除最小值节点
bool DeleteLow2HighNode(LinkList L, int low, int high); // 删除范围从 low 到 high 的节点
bool DeleteXNode(LinkList L, int x);   // 删除所有值为 x 的节点
bool DeleteHeadNode(LinkList &L);  // 删除第一个数据节点

bool SearchLNodeFront(LinkList L, LNode* p, LNode* &prep); //找到 p 节点的前驱节点
bool SearchTailNode(LinkList L, LNode* &p);   // 查找表尾节点，为尾插法服务
bool SearchPosLNode(LinkList L, int pos, LNode* &p);  // 按位置搜索节点，返回节点指针
bool SearchDataLNode(LinkList L, int data, LNode* &p);// 按值搜索节点，返回节点指针

bool LengthOfLinkList(LinkList L, int &length);  // 求链表长度
bool TraverseLinkList(LinkList L);  // 遍历链表
bool ReverseLinkList(LinkList L);   // 用头插法原地逆置


// 进阶考题
bool SplitABLinkList(LinkList L, LinkList &A, LinkList &B);  // 将链表拆分为 A、B 两个链表
bool DeleteDuplicatedElem(LinkList L); // 删除有序链表重复的元素
bool MergeDuplicatedElem2C(LinkList A, LinkList B, LinkList &C);// 合并 AB 链表中相同的元素到 C 中
bool JudgeABLinkListSymmetry(LinkList A, LinkList B); // 判断两个链表的对称性
bool MergeCircularLinklist(LinkList A, LinkList B);   // 合并两循环链表，保持循环
#endif //CHAPTER2_3_LINKLIST_H