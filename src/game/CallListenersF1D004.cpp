// Calls every listener of a singly linked list (member function delegates) with five arguments.
// Names are guesses.
#include "util/DelegateList.h"

using ListenerList = DelegateList<void(void*, u32, void*, void*, void*)>;

void CallListeners(ListenerList* list, void* a, u32 b, void* c, void* d, void* e)
    __asm__("_Z19CallListenersF1D004P18ListenerListF1D004PvjS1_S1_S1_");  // 0x7100F1D004

// 0x7100F1D004
[[gnu::cold]] void CallListeners(ListenerList* list, void* a, u32 b, void* c, void* d, void* e) {
    CallAll(list->mHead, a, b, c, d, e);
}
