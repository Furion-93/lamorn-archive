// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C3700[] __asm__("g_71017C3700");
extern "C" void F_71004A1B40() __asm__("Fn_71004A1B40");

void* CreateComponentBC8580(ComponentCreateDesc* desc);  // 0x7100BC8580

// 0x7100BC8580
void* CreateComponentBC8580(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017C3700);
    puVar3[0x10] = (u64)(0x2ffffffff);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *(u8 *)(puVar3 + 0x12) = 0;
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_71004A1B40);
    puVar3[0xf] = (u64)(0);
    *(u32 *)((s64)puVar3 + 0x94) = 0xffffffff;
    return puVar3;
    return puVar3;
}
