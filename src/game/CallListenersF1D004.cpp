// Calls every listener of a singly linked list (member function delegates) with five arguments.
// Names are guesses.
#include "game/ListenerList.h"
#include "types.h"

typedef ListenerNodeOf<void*, u32, void*, void*, void*> ListenerNode;
typedef ListenerListOf<void*, u32, void*, void*, void*> ListenerList;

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
