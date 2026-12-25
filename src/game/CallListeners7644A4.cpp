// Calls every listener of a singly linked list (member function delegates) with a pointer and a value
// zero-extended to 64 bits. Names are guesses.
#include "types.h"

struct Listener7644A4;
typedef void (Listener7644A4::*ListenerFn7644A4)(void* a, u64 b);  // b: zero-extended u32

struct ListenerNode7644A4 {
    u8 unk00[0x10];
    ListenerNode7644A4* mNext;  // 0x10
    Listener7644A4* mObj;       // 0x18
    ListenerFn7644A4 mFn;       // 0x20
};

struct ListenerList7644A4 {
    ListenerNode7644A4* mHead;
};

void CallListeners7644A4(ListenerList7644A4* list, void* a, u32 b);  // 0x71007644A4

// the value arrives in a 64-bit register and only its low half is passed on (`and x20, x2, #0xffffffff`);
// the symbol keeps the u32 name its callers use
[[gnu::cold]] void CallListeners7644A4Wide(ListenerList7644A4* list, void* a, u64 b)
    __asm__("_Z19CallListeners7644A4P18ListenerList7644A4Pvj");

// 0x71007644A4
[[gnu::cold]] void CallListeners7644A4Wide(ListenerList7644A4* list, void* a, u64 b) {
    u64 value = (u32)b;
    for (ListenerNode7644A4* n = list->mHead; n;) {
        ListenerNode7644A4* next = n->mNext;
        (n->mObj->*n->mFn)(a, value);
        n = next;
    }
}
