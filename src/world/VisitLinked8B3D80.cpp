// Calls a visitor (vtable 0x71017CE778, carrying the caller's argument) on every item of the
// component of each live entity in a handle list (+0x48 count, +0x68 handles). The entity's
// component sits at +0x20, its items at +0x120 (count +0xF8). Names are guesses.
#include "game/EntityWorld.h"

struct Item8B3D80;

struct Visitor8B3D80;
struct VisitorVtbl8B3D80 {
    void* unk00;
    void* unk08;
    void (*visit)(Visitor8B3D80* self, EntityWorld* world, Item8B3D80* item);  // 0x10
};
extern const VisitorVtbl8B3D80 kVisitorVtbl8B3D80 __asm__("g_71017CE778");

struct Visitor8B3D80 {
    const VisitorVtbl8B3D80* vtbl;  // 0x00
    void* arg;                      // 0x08
};

struct Component8B3D80 {
    u8 _00[0xF8];
    s32 mItemCount;           // 0xF8
    u8 _FC[0x120 - 0xFC];
    Item8B3D80** mItems;      // 0x120
};

struct HandleList8B3D80 {
    u8 _00[0x48];
    s32 mCount;               // 0x48
    u8 _4C[0x68 - 0x4C];
    u32* mHandles;            // 0x68
};

void VisitLinked8B3D80(HandleList8B3D80* list, EntityWorld* world, void* arg);  // 0x71008B3D80

// 0x71008B3D80
void VisitLinked8B3D80(HandleList8B3D80* list, EntityWorld* world, void* arg) {  // hot
    s32 count = list->mCount;
    if (count == 0)
        return;
    EntityEntry* entries = world->mEntries;
    __asm__("" : "+r"(entries));
    u32* it = list->mHandles;
    u32* end = it + count;
    do {
        u32 handle = *it;
        if (handle == 0xFFFFFFFF)
            continue;
        EntityBase* e = entries[handle & 0x1FFFF].mEntity;
        if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
            continue;
        Component8B3D80* c = *(Component8B3D80**)((u8*)e + 0x20);
        if (!c)
            continue;
        Visitor8B3D80 visitor = {&kVisitorVtbl8B3D80, arg};
        s32 n = c->mItemCount;
        if (n == 0)
            continue;
        Item8B3D80** item = c->mItems;
#pragma clang loop unroll(disable)
        for (Item8B3D80** last = item + n; item != last; ++item)
            visitor.vtbl->visit(&visitor, world, *item);
    } while (++it != end);
}
