// Calls every delegate (object + member function pointer) of a singly linked list with three
// arguments; the next node is read before each call. Names are guesses.
#include "util/DelegateList.h"

// a u32 passed as a one-word struct (a 64-bit register)
struct Word {
    u32 value;
};

struct ListenerList : DelegateList<void(void* a, u64 b, u64 c)> {
    void Invoke(void* a, Word b, Word c)
        __asm__("_ZN18DelegateListA0CAC06InvokeEPv10WordA0CAC0S1_");  // 0x7100A0CAC0
};

// 0x7100A0CAC0
[[gnu::cold]] void ListenerList::Invoke(void* a, Word b, Word c) {  // hot 1
    for (DelegateNode<void(void*, u64, u64)>* node = mHead; node;) {
        DelegateNode<void(void*, u64, u64)>* next = node->mNext;
        node->mCall(a, b.value, c.value);
        node = next;
    }
}
