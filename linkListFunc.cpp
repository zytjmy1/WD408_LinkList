//
// Created by zyt on 2026/1/13.
//

#include "LinkList.h"
#include <bits/stdc++.h>
using namespace std;

bool InitLinkList(LinkList &L) {
    L = (LinkList)malloc(sizeof(LNode));
    L->next = NULL;
    return true;
}
bool DestroyLinkList(LinkList &L) {
    while (DeleteHeadNode(L)) {}
    return true;
}

bool DeleteHeadNode(LinkList &L) {
    if (L->next == NULL) {
        return false;
    }
    LNode* p = L->next;
    L->next = p->next;
    free(p);
    return true;
}
bool DeletePosLNode(LinkList &L, int pos)  // 按位置删除节点
{
    LNode* p;
    // 如果没找到
    if (!SearchPosLNode(L,pos-1,p)) {
        return false;
    }
    if (p == NULL) {
        return false;
    }
    LNode* q = p->next;
    p->next = q->next;
    free(q);
    return true;
}
bool DeleteXNode(LinkList L, int x)   // 删除所有值为 x 的节点
{
    LNode* q = L;
    while (q->next != NULL) {
        if (q->next->data == x) {
            // 删除 q 的 next 节点
            LNode* p = q->next;
            q->next = q->next->next;
            free(p);
            continue;
        }
        q = q->next;
    }

}
bool DeleteLow2HighNode(LinkList L, int low, int high) // 删除范围从 low 到 high 的节点
{
    LNode* q = L;
    while (q->next != NULL) {
        if (q->next->data <= high && q->next->data >= low) {
            // 删除 q 的 next 节点
            LNode* p = q->next;
            q->next = q->next->next;
            free(p);
            continue;
        }
        q = q->next;
    }
}

bool DeleteMinNode(LinkList L)    // 删除最小值节点
{
    // min 存储最小节点指针，p 用于遍历
    LNode* min = L->next, *p = L->next;
    int min_num = min->data;
    while (p != NULL) {
        if (p->data < min_num) {
            min_num = p->data;
            min = p;
        }
        p = p->next;
    }
    // 删除最小节点
    DeleteLNode(L, min);
}

bool DeleteLNode(LinkList L, LNode* p)    // 删除 p 节点
{
    // p是最后一个节点, 从头遍历到 p 前面一个节点
    if (p->next == NULL) {
        LNode* prep;
        if (!SearchLNodeFront(L, p, prep)) {
            return false;
        }
        prep->next = NULL;
        free(p);
        return true;
    }

    // p是中间节点
    LNode* q = p->next;
    p->data = p->next->data;
    p->next = p->next->next;
    free(q);
    return true;
}
bool SearchLNodeFront(LinkList L, LNode* p, LNode* &prep) //找到 p 节点的前驱节点
{
    prep = L;
    // 找到 pos 位置的节点结束，或者长度不够 pos，找不到结束
    while (prep != NULL && prep->next != p) {
        prep = prep->next;
    }
    // 没找到 p，返回 false
    if (prep==NULL) {
        return false;
    }
    return true;

}

bool SearchTailNode(LinkList L, LNode* &p)   // 查找表尾节点，为尾插法服务
{
    p = L;
    // 可以返回头结点，也可以返回中间节点
    while (p->next != NULL) {
        p = p->next;
    }
    return true;
}
bool SearchPosLNode(LinkList L, int pos, LNode* &p)  // 按位置搜索节点，返回节点指针
{
    // 允许返回头节点
    if (pos < 0) {
        return false;
    }
    p = L;
    // 找到 pos 位置的节点结束，或者长度不够 pos，找不到结束
    while (p != NULL && pos--) {
        p = p->next;
    }
    // 长度不够，p==NULL，返回 false
    if (p==NULL) {
        return false;
    }
    return true;
}
bool SearchDataLNode(LinkList L, int data, LNode* &p)// 按值搜索节点，返回节点指针
{
    p = L;
    // 找到 pos 位置的节点结束，或者长度不够 pos，找不到结束
    while (p != NULL && p->data != data) {
        p = p->next;
    }
    // 长度不够，p==NULL，返回 false
    if (p==NULL) {
        return false;
    }
    return true;

}
bool LengthOfLinkList(LinkList L, int &length) // 求链表长度
{
    LNode* p = L->next;
    length = 0;
    // 找到 pos 位置的节点结束，或者长度不够 pos，找不到结束
    while (p != NULL) {
        p = p->next;
        length++;
    }
    return true;
}

bool TraverseLinkList(LinkList L) {
    int pos = 1;
    LNode* p;
    // 按 pos 遍历链表
    while (SearchPosLNode(L, pos++, p)) {
        cout << p->data << " ";
    }
    cout<<endl;
    return true;
}

bool InsertHeadNode(LinkList L, int data)  // 头插法
{
    LNode* p = (LNode*)malloc(sizeof(LNode));
    p->data = data;
    p->next = L->next;
    L->next = p;
    return true;
}
bool InsertTailNode(LinkList L, int data)  // 尾插法
{
    LNode* p = (LNode*)malloc(sizeof(LNode));
    p->data = data;
    p->next = NULL;
    LNode* q;
    SearchTailNode(L,q);
    q->next = p;
}
bool InsertNode2Tail(LinkList L, LNode* p) // 将 p 节点插入到表尾
{
    LNode* q;
    SearchTailNode(L, q);
    q->next = p;
    p->next = NULL;
}
bool InsertData2Pos(LinkList L,int pos,int data) // 按位置插入 data
{
    LNode* p;
    if (pos == 1) {
        p = L;
    }
    // 如果没找到
    else if (!SearchPosLNode(L,pos-1,p)) {
        return false;
    }

    return InsertDataAfterP(p,data);
}
bool InsertDataAfterP(LNode* p, int data)  // 在 p 节点后插入 data
{
    if (p == NULL) {
        return false;
    }
    LNode* q = (LNode*)malloc(sizeof(LNode));
    q->data = data;
    q->next = p->next;
    p->next = q;
    return true;
}
bool InsertDataBeforeP(LNode* p, int data) // 在 p 节点前插入 data
{
    LNode* q = (LNode*)malloc(sizeof(LNode));
    q->data = p->data;
    q->next = p->next;
    p->data = data;
    p->next = q;
    return true;
}

bool ReverseLinkList(LinkList L)   // 用头插法原地逆置
{
    LNode* p = L->next;
    LNode* q = NULL, *Lnext = L->next;
    if (p==NULL) {
        return true;
    }
    // 每次操作的是 p 的 next
    while (p->next!=NULL) {
        q = p->next;
        p->next = q->next;
        q->next = L->next;
        L->next = q;
    }
    return true;
}

bool SplitABLinkList(LinkList L, LinkList &A, LinkList &B)  // 将链表拆分为 A、B 两个链表
{
    // 给 a 链表一个新的头节点 p，将 L 当 b 的头节点命名为 q, r 是用来遍历表的指针
    LNode* p = (LNode*)malloc(sizeof(LNode)), *q = L, *r = L->next;
    int count = 0;
    p->next = NULL;
    q->next = NULL;
    while (r != NULL) {
        LNode* tmp = r->next;
        // 插入 A 链表
        if (count%2 == 0) {
            InsertNode2Tail(p, r);
        }
        // 插入 B 链表
        else {
            InsertNode2Tail(q, r);
        }
        r = tmp;
        count++;
    }
    A = p;
    B = q;
    return true;
}

bool DeleteDuplicatedElem(LinkList L) // 删除重复的元素
{
    LNode* p = L->next;
    int pre = -1;
    while (p != NULL) {
        if (p->data == pre) {
            // 由于 DeleteLNode 里本质上删除的是 p 后面的节点，并把后面节点的值移到了 p 中（偷天换日）
            // 所以这里不需要移动 p
            DeleteLNode(L, p);
            continue;
        }
        pre = p->data;
        p = p->next;
    }
}


bool MergeDuplicatedElem2C(LinkList A, LinkList B, LinkList &C) // 合并 AB 链表中相同的元素到 C 中
{
    A = A->next, B = B->next;
    C = (LNode*)malloc(sizeof(LNode));
    C->next = NULL;
    while (A != NULL && B != NULL) {
        if (A->data == B->data) {
            // 新建节点，不修改原 A、B 链表
            // 将新节点插入到 C 表尾
            LNode* tmp = (LNode*)malloc(sizeof(LNode));
            tmp->data = A->data;
            InsertNode2Tail(C, tmp);
            A = A->next;
            B = B->next;
        }
        else if (A->data < B->data) {
            A = A->next;
        }
        else {
            B = B->next;
        }
    }
}

bool JudgeABLinkListSymmetry(LinkList A, LinkList B) // 判断两个链表的对称性
{
    ReverseLinkList(B);
    LNode* p = A->next, *q = B->next;
    while (p != NULL && q != NULL) {
        if (p->data != q->data) {
            return false;
        }
        p = p->next;
        q = q->next;
    }
    if (p == NULL && q == NULL) {
        return true;
    }
}

bool MergeCircularLinklist(LinkList A, LinkList B)   // 合并两循环链表，保持循环
{
    LNode* p, *q;
    SearchTailNode(A, p);
    SearchTailNode(B, q);
    // 接成带头结点 A 的循环链表
    p->next = B->next;
    q->next = A;
    free(B);
}
