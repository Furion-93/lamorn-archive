// Calls every listener of a singly linked list (member function delegates) with a pointer and a
// flag. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Listener727A40;
typedef void (Listener727A40::*ListenerFn727A40)(void* a, u32 b);  // b is a bool

struct ListenerNode727A40 {
    u8 unk00[0x10];
    ListenerNode727A40* mNext;  // 0x10
    Listener727A40* mObj;       // 0x18
    ListenerFn727A40 mFn;       // 0x20
};

struct ListenerList727A40 {
    ListenerNode727A40* mHead;
};

void CallListeners727A40(ListenerList727A40* list, void* a, bool b);  // 0x7100727A40

// 0x7100727A40
[[gnu::cold]] void CallListeners727A40(ListenerList727A40* list, void* a, bool b) {
    u32 flag = Opaque((u32)b);
    for (ListenerNode727A40* n = list->mHead; n;) {
        ListenerNode727A40* next = n->mNext;
        (n->mObj->*n->mFn)(a, flag);
        n = next;
    }
}
