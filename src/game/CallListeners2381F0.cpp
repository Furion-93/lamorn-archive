// Calls every listener of a singly linked list (member function delegates). Names are guesses.
#include "types.h"

struct Listener;
typedef void (Listener::*ListenerFn)();

struct ListenerNode {
    u8 unk00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mObj;       // 0x18
    ListenerFn mFn;       // 0x20
};

struct ListenerList {
    ListenerNode* mHead;
};

void CallListeners(ListenerList* list) __asm__("_Z19CallListeners2381F0P18ListenerList2381F0");  // 0x71002381F0

// 0x71002381F0
[[gnu::cold]] void CallListeners(ListenerList* list) {
    ListenerNode* n = list->mHead;
    if (!n)
        return;
    do {
        ListenerNode* next = n->mNext;
        (n->mObj->*n->mFn)();
        n = next;
    } while (n);
}
