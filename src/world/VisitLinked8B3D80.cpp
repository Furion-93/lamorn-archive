// Calls a visitor (vtable 0x71017CE778, carrying the caller's argument) on every item of the
// component of each live entity in a handle list (+0x48 count, +0x68 handles). The entity's
// component sits at +0x20, its items at +0x120 (count +0xF8). Names are guesses.
#include "game/EntityWorld.h"

struct Item;

struct Visitor;
struct VisitorVtbl {
    void* unk00;
    void* unk08;
    void (*visit)(Visitor* self, EntityWorld* world, Item* item);  // 0x10
};
extern const VisitorVtbl kVisitorVtbl __asm__("g_71017CE778");

struct Visitor {
    const VisitorVtbl* vtbl;  // 0x00
    void* arg;                // 0x08
};

struct Component8B3D80 {
    u8 _00[0xF8];
    s32 mItemCount;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    Item** mItems;   // 0x120
};

struct HandleList {
    u8 _00[0x48];
    s32 mCount;               // 0x48
    u8 _4C[0x68 - 0x4C];
    u32* mHandles;            // 0x68
};

void VisitLinked(HandleList* list, EntityWorld* world, void* arg)
    __asm__("_Z17VisitLinked8B3D80P16HandleList8B3D80P11EntityWorldPv");  // 0x71008B3D80

// 0x71008B3D80
void VisitLinked(HandleList* list, EntityWorld* world, void* arg) {  // hot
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
        Component8B3D80* c = (Component8B3D80*)e->mParams;
        if (!c)
            continue;
        Visitor visitor = {&kVisitorVtbl, arg};
        s32 n = c->mItemCount;
        if (n == 0)
            continue;
        Item** item = c->mItems;
#pragma clang loop unroll(disable)
        for (Item** last = item + n; item != last; ++item)
            visitor.vtbl->visit(&visitor, world, *item);
    } while (++it != end);
}
