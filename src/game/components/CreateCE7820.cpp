// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_7101811168[] __asm__("g_7101811168");

void* CreateComponentCE7820(ComponentCreateDesc* desc);  // 0x7100CE7820

// 0x7100CE7820
void* CreateComponentCE7820(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_7101811168);
    *(u32 *)(puVar3 + 9) = 1;
    puVar3[10] = (u64)(0);
    puVar3[7] = (u64)(0);
    puVar3[8] = (u64)(0);
    *(u32 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(0);
    puVar3[0xe] = (u64)(0);
    *(u32 *)(puVar3 + 0xf) = 0;
    *(u64 *)((s64)puVar3 + 0x7c) = 0x1344b4aa;
    *(u64 *)((s64)puVar3 + 0x84) = 0;
    *(u32 *)((s64)puVar3 + 0x8c) = 0;
    return puVar3;
    return puVar3;
}
