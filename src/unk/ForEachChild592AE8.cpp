// Forwards an owner to every child of an optional child list (virtual slot +0x148). Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Child : VirtualSlots<41> {
    virtual void SetOwner(void* owner);  // +0x148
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

// 0x7100592AE8
void ForEachChild(Node* n, void* owner) {
    ChildList* list = n->mChildren;
    if (!list)
        return;
    asm volatile("" : "+r"(list));
    for (s32 i = 0; i < list->mCount; i++) {
        Child* c = list->mItems[i];  // cold
        c->SetOwner(owner);  // cold
    }
}
