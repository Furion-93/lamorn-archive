// Calls every listener of a singly linked list (member function delegates) with five arguments.
// Names are guesses.
#include "types.h"

struct ListenerF1D004;
typedef void (ListenerF1D004::*ListenerFnF1D004)(void* a, u32 b, void* c, void* d, void* e);

struct ListenerNodeF1D004 {
    u8 unk00[0x10];
    ListenerNodeF1D004* mNext;  // 0x10
    ListenerF1D004* mObj;       // 0x18
    ListenerFnF1D004 mFn;       // 0x20
};

struct ListenerListF1D004 {
    ListenerNodeF1D004* mHead;
};

void CallListenersF1D004(ListenerListF1D004* list, void* a, u32 b, void* c, void* d, void* e);  // 0x7100F1D004

// 0x7100F1D004
[[gnu::cold]] void CallListenersF1D004(ListenerListF1D004* list, void* a, u32 b, void* c, void* d, void* e) {
    for (ListenerNodeF1D004* n = list->mHead; n;) {
        ListenerNodeF1D004* next = n->mNext;
        (n->mObj->*n->mFn)(a, b, c, d, e);
        n = next;
    }
}
