// Calls every listener of a singly linked list (member function delegates) with a pointer and a
// flag. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Listener;
typedef void (Listener::*ListenerFn)(void* a, u32 b);  // b is a bool

struct ListenerNode {
    u8 unk00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mObj;       // 0x18
    ListenerFn mFn;       // 0x20
};

struct ListenerList {
    ListenerNode* mHead;
};

void CallListeners(ListenerList* list, void* a, bool b)
    __asm__("_Z19CallListeners727A40P18ListenerList727A40Pvb");  // 0x7100727A40

// 0x7100727A40
[[gnu::cold]] void CallListeners(ListenerList* list, void* a, bool b) {
    u32 flag = Opaque((u32)b);
    for (ListenerNode* n = list->mHead; n;) {
        ListenerNode* next = n->mNext;
        (n->mObj->*n->mFn)(a, flag);
        n = next;
    }
}
