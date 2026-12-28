// Allocates a 0x210-byte node and links it in at the front of an intrusive {head, tail, count} list.
// Names are guesses.
#include "types.h"
#include "memory/Alloc.h"

struct Node {
    Node* mPrev;  // 0x00
    Node* mNext;  // 0x08
    u8 _10[0x200];
};

struct List {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};

void PushFront(void* owner, List* list) __asm__("_Z15PushFrontBAE718PvP10ListBAE718");  // 0x7100BAE718

// 0x7100BAE718
void PushFront(void* owner, List* list) { // hot
    Node* node = (Node*)operator new[](sizeof(Node), "NA(0)", nullptr);
    node->mPrev = nullptr;
    node->mNext = nullptr;
    Node* head = list->mHead;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    list->mCount++;
    if (*(Node* volatile*)&list->mHead == head)
        list->mHead = node;
    if (!list->mTail)
        list->mTail = node;
}
