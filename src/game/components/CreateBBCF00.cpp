// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D1830[] __asm__("g_71017D1830");
extern "C" void F_710029C738() __asm__("Fn_710029C738");

void* CreateComponentBBCF00(ComponentCreateDesc* desc);  // 0x7100BBCF00

// 0x7100BBCF00
void* CreateComponentBBCF00(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017D1830);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u32 *)((s64)puVar3 + 0xac) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u8 *)(puVar3 + 0x1d) = 0;
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    *(u8 *)(puVar3 + 0x1e) = 0;
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0xffffffff);
    puVar3[0xe] = (u64)((u64)F_710029C738);
    puVar3[0xf] = (u64)(0);
    *(u32 *)((s64)puVar3 + 0xa7) = 0;
    return puVar3;
}
