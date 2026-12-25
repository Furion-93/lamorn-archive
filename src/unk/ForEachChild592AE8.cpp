// Forwards an owner to every child of an optional child list (virtual slot +0x148). Names are guesses.
#include "types.h"

struct Child592AE8 {
    void** mVtbl;
};

struct ChildList592AE8 {
    u8 mUnk00[0x18];
    s32 mCount;               // 0x18
    Child592AE8** mItems;     // 0x20
};

struct Node592AE8 {
    u8 mUnk00[0x10];
    ChildList592AE8* mChildren;  // 0x10
};

void ForEachChild592AE8(Node592AE8* n, void* owner);  // 0x7100592AE8

// M: the original places the return block before the loop (exit jumps back to it); markers do not move it
// 0x7100592AE8
void ForEachChild592AE8(Node592AE8* n, void* owner) {
    ChildList592AE8* list = n->mChildren;
    if (!list)
        return;
    for (s32 i = 0; i < list->mCount; i++) {
        Child592AE8* c = list->mItems[i];
        ((void (*)(Child592AE8*, void*))c->mVtbl[0x148 / 8])(c, owner);
    }
}
