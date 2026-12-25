// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"
#include "util/RefCounted.h"

extern u8 G_71017C5E60[] __asm__("g_71017C5E60");

void* CreateComponentBC8970(ComponentCreateDesc* desc);  // 0x7100BC8970

// 0x7100BC8970
void* CreateComponentBC8970(ComponentCreateDesc* desc) {
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017C5E60);
    *(u32 *)(puVar4 + 8) = 0;
    *(u8 *)((s64)puVar4 + 0x44) = 0;
    *(u8 *)(puVar4 + 7) = 0xff;
    *(u32 *)(puVar4 + 9) = 0;
    puVar4[0x16] = (u64)(0);
    puVar4[0x17] = (u64)(0);
    puVar4[0x18] = (u64)(puVar4 + 10);
    puVar4[0x19] = (u64)(0);
    puVar4[0x1a] = (u64)((u64)&gNullResource);
    gNullResource.AddRef();
    puVar4[0x1b] = (u64)(0);
    puVar4[0x1c] = (u64)(0);
    return puVar4;
}
