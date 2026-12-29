// Calls every listener of a singly linked list (member function delegates). Names are guesses.
#include "game/ListenerList.h"
#include "types.h"

typedef ListenerNodeOf<> ListenerNode;
typedef ListenerListOf<> ListenerList;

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
