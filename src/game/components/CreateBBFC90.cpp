// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D1EF0[] __asm__("g_71017D1EF0");
extern "C" void F_7100205460() __asm__("Fn_7100205460");

void* CreateComponentBBFC90(ComponentCreateDesc* desc);  // 0x7100BBFC90

// 0x7100BBFC90
void* CreateComponentBBFC90(ComponentCreateDesc* desc) {
    u64 lVar4;
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *puVar3 = (u64)(G_71017D1EF0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_7100205460);
    puVar3[0xf] = (u64)(0);
    puVar3[0x10] = (u64)(0xffffffffffffffff);
    puVar3[0x11] = (u64)(0);
    lVar4 = puVar3[6];
    *(u32 *)(puVar3 + 0x12) = *(u32 *)(lVar4 + 0x28);
    *(u32 *)((s64)puVar3 + 0x94) = *(u32 *)(lVar4 + 0x18);
    *(u8 *)(puVar3 + 0x13) = *(u8 *)(lVar4 + 0x34);
    return puVar3;
}
