// Removes the first listener with the same function from a list with an end node; a member function must also be of the
// same object. Names are guesses.
#include "util/Delegate.h"
#include "util/Heap.h"

using Listener = Delegate<void()>;  // which arguments it gets is not known

struct ListenerNode {
    ListenerNode* mPrev;  // 0x00
    ListenerNode* mNext;  // 0x08
    Listener mListener;   // 0x10
};

struct ListenerOwner {
    u8 unk0000[0x3E38];
    ListenerNode* mHead;  // 0x3E38
    ListenerNode* mEnd;   // 0x3E40
    u8 unk3E48[0x10];
    s32 mCount;           // 0x3E58
};

void RemoveListener(ListenerOwner* o, const Listener* l)
    __asm__("_Z20RemoveListener597DECP19ListenerOwner597DECPK14Listener597DEC");  // 0x7100597DEC

// M: the original compares the found node with the end again and saves x19 before the empty check
// 0x7100597DEC
void RemoveListener(ListenerOwner* o, const Listener* l) {  // hot
    ListenerNode* head = o->mHead;
    ListenerNode* end = o->mEnd;
    ListenerNode* node = head;
    for (; node != end; node = node->mNext) {
        const Listener& n = node->mListener;
        if (n.mFunction == l->mFunction && n.mPlain == l->mPlain) {
            if (n.mPlain != nullptr)
                break;
            if (n.mSelf == l->mSelf)  // cold
                break;  // cold
        }
    }
    if (node == end)
        return;
    if (node == head)
        o->mHead = node->mNext;  // cold
    node->mPrev->mNext = node->mNext;
    node->mNext->mPrev = node->mPrev;
    HeapFree(node);
    --o->mCount;
}
