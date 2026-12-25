// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"
#include "util/RefCounted.h"

extern u8 G_71017D5B30[] __asm__("g_71017D5B30");

void* CreateComponentBBBEC0(ComponentCreateDesc* desc);  // 0x7100BBBEC0

// 0x7100BBBEC0
void* CreateComponentBBBEC0(ComponentCreateDesc* desc) {
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x140);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017D5B30);
    *(u32 *)(puVar4 + 0xb) = 0;
    *(u32 *)(puVar4 + 7) = 0xffffffff;
    puVar4[0x1c] = (u64)(0);
    puVar4[0x1d] = (u64)(0);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    *(u64 *)((s64)puVar4 + 0x4d) = 0;
    puVar4[0x1e] = (u64)((s64)puVar4 + 0x5c);
    puVar4[0x1f] = (u64)(0);
    puVar4[0x20] = (u64)((u64)&gNullResource);
    gNullResource.AddRef();
    *(u16 *)(puVar4 + 0x21) = 0;
    *(u8 *)((s64)puVar4 + 0x10a) = 1;
    *(u8 *)((s64)puVar4 + 0x113) = 0;
    *(u64 *)((s64)puVar4 + 0x10b) = 0;
    return puVar4;
}
