// Allocates a 0x210-byte node and links it in at the front of an intrusive {head, tail, count} list.
// Names are guesses.
#include "types.h"
#include "memory/Alloc.h"

struct NodeBAE718 {
    NodeBAE718* mPrev;  // 0x00
    NodeBAE718* mNext;  // 0x08
    u8 _10[0x200];
};

struct ListBAE718 {
    NodeBAE718* mHead;  // 0x00
    NodeBAE718* mTail;  // 0x08
    u64 mCount;         // 0x10
};

void PushFrontBAE718(void* owner, ListBAE718* list);  // 0x7100BAE718

// 0x7100BAE718
void PushFrontBAE718(void* owner, ListBAE718* list) { // hot
    NodeBAE718* node = (NodeBAE718*)operator new[](sizeof(NodeBAE718), "NA(0)", nullptr);
    node->mPrev = nullptr;
    node->mNext = nullptr;
    NodeBAE718* head = list->mHead;
    node->mNext = head;
    if (head)
        head->mPrev = node;  // cold
    list->mCount++;
    if (*(NodeBAE718* volatile*)&list->mHead == head)
        list->mHead = node;
    if (!list->mTail)
        list->mTail = node;
}
