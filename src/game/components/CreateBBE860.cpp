// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017DA5F0[] __asm__("g_71017DA5F0");

void* CreateComponentBBE860(ComponentCreateDesc* desc);  // 0x7100BBE860

// 0x7100BBE860
void* CreateComponentBBE860(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017DA5F0);
    *(u32 *)(puVar3 + 0xf) = 0;
    puVar3[0x16] = (u64)(0);
    puVar3[0x17] = (u64)(0);
    puVar3[7] = (u64)(0);
    *(u16 *)(puVar3 + 8) = 0;
    *(u64 *)((s64)puVar3 + 0x44) = 0;
    *(u64 *)((s64)puVar3 + 0x4c) = 0;
    *(u64 *)((s64)puVar3 + 0x51) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0x6d) = 0;
    puVar3[0x1a] = (u64)(0);
    puVar3[0x18] = (u64)((s64)puVar3 + 0x7c);
    puVar3[0x19] = (u64)(0);
    return puVar3;
}
