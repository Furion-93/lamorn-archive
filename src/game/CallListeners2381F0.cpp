// Calls every listener of a singly linked list (member function delegates). Names are guesses.
#include "types.h"

struct Listener2381F0;
typedef void (Listener2381F0::*ListenerFn2381F0)();

struct ListenerNode2381F0 {
    u8 unk00[0x10];
    ListenerNode2381F0* mNext;  // 0x10
    Listener2381F0* mObj;       // 0x18
    ListenerFn2381F0 mFn;       // 0x20
};

struct ListenerList2381F0 {
    ListenerNode2381F0* mHead;
};

void CallListeners2381F0(ListenerList2381F0* list);  // 0x71002381F0

// 0x71002381F0
[[gnu::cold]] void CallListeners2381F0(ListenerList2381F0* list) {
    ListenerNode2381F0* n = list->mHead;
    if (!n)
        return;
    do {
        ListenerNode2381F0* next = n->mNext;
        (n->mObj->*n->mFn)();
        n = next;
    } while (n);
}
