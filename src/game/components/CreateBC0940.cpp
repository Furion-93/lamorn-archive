// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D3AD8[] __asm__("g_71017D3AD8");
extern "C" void F_710027296C() __asm__("Fn_710027296C");

void* CreateComponentBC0940(ComponentCreateDesc* desc);  // 0x7100BC0940

// 0x7100BC0940
void* CreateComponentBC0940(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017D3AD8);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u8 *)(puVar3 + 0x10) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u64 *)((s64)puVar3 + 0x84) = 0xffffffffffffffff;
    puVar3[0xe] = (u64)((u64)F_710027296C);
    puVar3[0xf] = (u64)(0);
    *(u32 *)((s64)puVar3 + 0x8c) = 0xffffffff;
    return puVar3;
    return puVar3;
}
