// Forwards an owner to every child of an optional child list (virtual slot +0x148). Names are guesses.
#include "types.h"

struct Child {
    void** mVtbl;
};

struct ChildList {
    u8 mUnk00[0x18];
    s32 mCount;      // 0x18
    Child** mItems;  // 0x20
};

struct Node {
    u8 mUnk00[0x10];
    ChildList* mChildren;  // 0x10
};

void ForEachChild(Node* n, void* owner) __asm__("_Z18ForEachChild592AE8P10Node592AE8Pv");  // 0x7100592AE8

// M: the original places the return block before the loop (exit jumps back to it); markers do not move it
// 0x7100592AE8
void ForEachChild(Node* n, void* owner) {
    ChildList* list = n->mChildren;
    if (!list)
        return;
    for (s32 i = 0; i < list->mCount; i++) {
        Child* c = list->mItems[i];
        ((void (*)(Child*, void*))c->mVtbl[0x148 / 8])(c, owner);
    }
}
