// Calls every delegate (object + member function pointer) of a singly linked list with three
// arguments; the next node is read before each call. Names are guesses.
#include "types.h"

struct TargetA0CAC0;

// a u32 passed as a one-word struct (a 64-bit register)
struct WordA0CAC0 {
    u32 value;
};

struct DelegateA0CAC0 {
    u8 _00[0x10];
    DelegateA0CAC0* mNext;                                // 0x10
    TargetA0CAC0* mObj;                                   // 0x18
    void (TargetA0CAC0::*mFn)(void* a, u64 b, u64 c);     // 0x20
};

struct DelegateListA0CAC0 {
    DelegateA0CAC0* mHead;  // 0x00

    void Invoke(void* a, WordA0CAC0 b, WordA0CAC0 c);  // 0x7100A0CAC0
};

// 0x7100A0CAC0
[[gnu::cold]] void DelegateListA0CAC0::Invoke(void* a, WordA0CAC0 b, WordA0CAC0 c) {  // hot 1
    for (DelegateA0CAC0* d = mHead; d;) {
        DelegateA0CAC0* next = d->mNext;
        (d->mObj->*d->mFn)(a, b.value, c.value);
        d = next;
    }
}
