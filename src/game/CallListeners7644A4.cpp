// Calls every listener of a singly linked list (member function delegates) with a pointer and a value
// zero-extended to 64 bits. Names are guesses.
#include "game/ListenerList.h"
#include "types.h"

typedef ListenerNodeOf<void*, u64> ListenerNode;  // b: zero-extended u32
typedef ListenerListOf<void*, u64> ListenerList;

void CallListeners(ListenerList* list, void* a, u32 b)
    __asm__("_Z19CallListeners7644A4P18ListenerList7644A4Pvj");  // 0x71007644A4

// the value arrives in a 64-bit register and only its low half is passed on (`and x20, x2, #0xffffffff`);
// the symbol keeps the u32 name its callers use
[[gnu::cold]] void CallListenersWide(ListenerList* list, void* a, u64 b)
    __asm__("_Z19CallListeners7644A4P18ListenerList7644A4Pvj");

// 0x71007644A4
[[gnu::cold]] void CallListenersWide(ListenerList* list, void* a, u64 b) {
    u64 value = (u32)b;
    for (ListenerNode* n = list->mHead; n;) {
        ListenerNode* next = n->mNext;
        (n->mObj->*n->mFn)(a, value);
        n = next;
    }
}
