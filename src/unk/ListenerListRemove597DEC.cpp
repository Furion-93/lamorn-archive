// Removes the first listener node matching {object, member function, tag} from a list with an end
// node (a zero tag also compares the object). Names are guesses.
#include "util/Heap.h"

class Target;
typedef void (Target::*Handler)();

struct Listener {
    Target* mObject;   // 0x00
    Handler mHandler;  // 0x08
    u64 mTag;          // 0x18
};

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
        if (n.mHandler == l->mHandler && n.mTag == l->mTag) {
            if (n.mTag != 0)
                break;
            if (n.mObject == l->mObject)  // cold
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
