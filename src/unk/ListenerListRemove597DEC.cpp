// Removes the first listener node matching {object, member function, tag} from a list with an end
// node (a zero tag also compares the object). Names are guesses.
#include "util/Heap.h"

class Target597DEC;
typedef void (Target597DEC::*Handler597DEC)();

struct Listener597DEC {
    Target597DEC* mObject;   // 0x00
    Handler597DEC mHandler;  // 0x08
    u64 mTag;                // 0x18
};

struct ListenerNode597DEC {
    ListenerNode597DEC* mPrev;  // 0x00
    ListenerNode597DEC* mNext;  // 0x08
    Listener597DEC mListener;   // 0x10
};

struct ListenerOwner597DEC {
    u8 unk0000[0x3E38];
    ListenerNode597DEC* mHead;  // 0x3E38
    ListenerNode597DEC* mEnd;   // 0x3E40
    u8 unk3E48[0x10];
    s32 mCount;                 // 0x3E58
};

void RemoveListener597DEC(ListenerOwner597DEC* o, const Listener597DEC* l);  // 0x7100597DEC

// M: the original compares the found node with the end again and saves x19 before the empty check
// 0x7100597DEC
void RemoveListener597DEC(ListenerOwner597DEC* o, const Listener597DEC* l) {  // hot
    ListenerNode597DEC* head = o->mHead;
    ListenerNode597DEC* end = o->mEnd;
    ListenerNode597DEC* node = head;
    for (; node != end; node = node->mNext) {
        const Listener597DEC& n = node->mListener;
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
