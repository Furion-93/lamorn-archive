// Calls every listener of a singly linked list (member function delegates) with five arguments.
// Names are guesses.
#include "types.h"

struct Listener;
typedef void (Listener::*ListenerFn)(void* a, u32 b, void* c, void* d, void* e);

struct ListenerNode {
    u8 unk00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mObj;       // 0x18
    ListenerFn mFn;       // 0x20
};

struct ListenerList {
    ListenerNode* mHead;
};

void CallListeners(ListenerList* list, void* a, u32 b, void* c, void* d, void* e)
    __asm__("_Z19CallListenersF1D004P18ListenerListF1D004PvjS1_S1_S1_");  // 0x7100F1D004

// 0x7100F1D004
[[gnu::cold]] void CallListeners(ListenerList* list, void* a, u32 b, void* c, void* d, void* e) {
    for (ListenerNode* n = list->mHead; n;) {
        ListenerNode* next = n->mNext;
        (n->mObj->*n->mFn)(a, b, c, d, e);
        n = next;
    }
}
