#include <iostream>

#include "LinkList.h"
#include <iostream>
using namespace std;

int main() {
    LinkList L;
    LNode* p;
    InitLinkList(L);
    InsertTailNode(L,1);
    InsertTailNode(L,2);
    InsertTailNode(L,2);
    InsertTailNode(L,3);
    InsertTailNode(L,4);
    TraverseLinkList(L);
    // DeleteLNode(L, L->next);
    // TraverseLinkList(L);
    int len;
    LengthOfLinkList(L, len);
    cout<<len<<endl;
    // ReverseLinkList(L);
    // cout<<"反转后的链表为：";
    // TraverseLinkList(L);
    DeleteDuplicatedElem(L);
    cout<<"去除重复元素后的链表："<<endl;
    TraverseLinkList(L);
    // LinkList A, B;
    // SplitABLinkList(L, A, B);
    // TraverseLinkList(A);
    // TraverseLinkList(B);
    LinkList A = (LNode*)malloc(sizeof(LNode)), B = (LNode*)malloc(sizeof(LNode)), C;
    InsertTailNode(A, 1);
    InsertTailNode(A, 2);
    InsertTailNode(A, 3);
    InsertTailNode(A, 5);
    InsertTailNode(B, 1);
    InsertTailNode(B, 2);
    InsertTailNode(B, 3);
    InsertTailNode(B, 6);
    cout<<"A链表为："<<endl;
    TraverseLinkList(A);
    cout<<"B链表为："<<endl;
    TraverseLinkList(B);
    MergeDuplicatedElem2C(A, B, C);
    cout<<"合并相同元素的 C链表为：";
    TraverseLinkList(C);
    cout<<"判断 A、B 链表的对称性：";
    cout<<JudgeABLinkListSymmetry(A,B)<<endl;
    MergeCircularLinklist(A, B);
    cout<<"合并后的链表为：";
    DestroyLinkList(L);
    return 0;
}
