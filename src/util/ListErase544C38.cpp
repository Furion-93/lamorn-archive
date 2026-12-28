// Erase from an intrusive doubly linked list {head, tail, count}: unlinks the node and returns the
// iterator {next node, list}. Names are guesses.
#include "types.h"

struct Node544C38 {
    Node544C38* prev;  // 0x00
    Node544C38* next;  // 0x08
};

struct List544C38;

struct Iter {
    Node544C38* node;
    List544C38* list;
};

struct List544C38 {
    Node544C38* mHead;  // 0x00
    Node544C38* mTail;  // 0x08
    s64 mCount;         // 0x10

    Iter Erase(Node544C38* node) __asm__("_ZN10List544C385EraseEP10Node544C38");  // 0x7100544C38
};

// m: the original reloads node->next after the cold prev->next store
// 0x7100544C38
Iter List544C38::Erase(Node544C38* node) {
    Node544C38* next = node ? node->next : nullptr;  // hot
    if (mHead == node)
        mHead = node->next;
    if (mTail == node)
        mTail = node->prev;
    --mCount;
    if (node->prev)
        node->prev->next = node->next;  // cold
    if (node->next)
        node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    return {next, this};
}
