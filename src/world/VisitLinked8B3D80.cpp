// Calls a visitor (vtable 0x71017CE778, carrying the caller's argument) on every renderer of the
// entity of each live component in a handle list. Names are guesses.
#include "game/EntityWorld.h"
#include "world/Entity.h"

struct Visitor;
struct VisitorVtbl {
    void* unk00;
    void* unk08;
    void (*visit)(Visitor* self, EntityWorld* world, ImageRenderer* renderer);  // 0x10
};
extern const VisitorVtbl kVisitorVtbl __asm__("g_71017CE778");

struct Visitor {
    const VisitorVtbl* vtbl;  // 0x00
    void* arg;                // 0x08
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
    u32* handles = list->mHandles;
    u32* end = handles + count;
    do {
        u32 handle = *handles;
        if (handle == kNullHandle)
            continue;
        EntityBase* e = EntityAt(entries, handle);
        if (!IsAliveAs(e, handle))
            continue;
        Entity* entity = e->mEntity;
        if (!entity)
            continue;
        Visitor visitor = {&kVisitorVtbl, arg};
        s32 n = entity->mRendererCount;
        if (n == 0)
            continue;
        ImageRenderer** it = entity->mRenderers;
#pragma clang loop unroll(disable)
        for (ImageRenderer** last = it + n; it != last; ++it)
            visitor.vtbl->visit(&visitor, world, *it);
    } while (++handles != end);
}
