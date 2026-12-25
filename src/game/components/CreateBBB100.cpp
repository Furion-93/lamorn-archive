// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017DC680[] __asm__("g_71017DC680");
extern "C" void F_7100C49594() __asm__("_ZN15CTimerComponent4TickEP12StateContextf");

void* CreateComponentBBB100(ComponentCreateDesc* desc);  // 0x7100BBB100

// 0x7100BBB100
void* CreateComponentBBB100(ComponentCreateDesc* desc) {
    u32 uVar5;
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *(u32 *)(puVar3 + 0x10) = 0;
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *puVar3 = (u64)(G_71017DC680);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_7100C49594);
    puVar3[0xf] = (u64)(0);
    uVar5 = *(u32 *)(puVar3[6] + 8);
    *(u32 *)(puVar3 + 0x11) = 0x3f800000;
    *(u8 *)((s64)puVar3 + 0xc4) = 0;
    *(u8 *)(puVar3 + 0x19) = 0;
    puVar3[0x1a] = (u64)(0);
    *(u32 *)((s64)puVar3 + 0x84) = uVar5;
    return puVar3;
}
