// Calls every listener of a singly linked list (member function delegates) with a pointer and a
// flag. Names are guesses.
#include "util/DelegateList.h"
#include "util/Opaque.h"

using ListenerList = DelegateList<void(void*, u32)>;

void CallListeners(ListenerList* list, void* a, bool b)
    __asm__("_Z19CallListeners727A40P18ListenerList727A40Pvb");  // 0x7100727A40

// 0x7100727A40
[[gnu::cold]] void CallListeners(ListenerList* list, void* a, bool b) {
    u32 flag = Opaque((u32)b);
    CallAll(list->mHead, a, flag);
}
