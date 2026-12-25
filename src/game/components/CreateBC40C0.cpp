// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CBA48[] __asm__("g_71017CBA48");

void* CreateComponentBC40C0(ComponentCreateDesc* desc);  // 0x7100BC40C0

// 0x7100BC40C0
void* CreateComponentBC40C0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x80);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017CBA48);
    puVar3[7] = (u64)(0);
    puVar3[8] = (u64)(0);
    *(u32 *)(puVar3 + 0xb) = 0;
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0xffffffffffffffff);
    *(u64 *)((s64)puVar3 + 0x5c) = 0x1344b4aa;
    *(u64 *)((s64)puVar3 + 100) = 0;
    *(u32 *)((s64)puVar3 + 0x6c) = 0;
    puVar3[0xe] = (u64)(1);
    return puVar3;
    return puVar3;
}
