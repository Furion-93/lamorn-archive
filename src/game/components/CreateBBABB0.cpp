// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D67F8[] __asm__("g_71017D67F8");
extern "C" void F_7100212FE8() __asm__("Fn_7100212FE8");
extern "C" void F_710060CC14() __asm__("Fn_710060CC14");

void* CreateComponentBBABB0(ComponentCreateDesc* desc);  // 0x7100BBABB0

// 0x7100BBABB0
void* CreateComponentBBABB0(ComponentCreateDesc* desc) {
    s8 cVar2;
    s8 cVar3;
    u8 bVar5;
    u64 lVar6;
    u32 uVar7;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x100);
    *(u8 *)((u64)desc + 0x3c) = *(u8 *)(((u64*)desc)[0xb] + 0x388);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017D67F8);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[0x1a] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    *(u32 *)(puVar4 + 0x1b) = 0;
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    *(u8 *)(puVar4 + 0x1c) = 0;
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)(0);
    *(u16 *)(puVar4 + 0x1d) = 0;
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0);
    puVar4[0x14] = (u64)(0);
    puVar4[0x15] = (u64)(puVar4);
    puVar4[0xe] = (u64)((u64)F_7100212FE8);
    puVar4[0xf] = (u64)(0);
    puVar4[0x16] = (u64)((u64)F_710060CC14);
    puVar4[0x17] = (u64)(0);
    puVar4[0x18] = (u64)(0);
    puVar4[0x19] = (u64)(0x3f8000003f800000);
    *(u8 *)((s64)puVar4 + 0xe4) = 1;
    *(u8 *)((s64)puVar4 + 0xea) = 1;
    lVar6 = puVar4[6];
    cVar2 = *(char *)(lVar6 + 0xe);
    cVar3 = *(char *)(lVar6 + 0xd);
    uVar7 = *(u32 *)(lVar6 + 8);
    *(u32 *)((s64)puVar4 + 0xd4) = 0;
    *(u8 *)(puVar4 + 0x1c) = 0;
    *(u32 *)(puVar4 + 0x1b) = uVar7;
    bVar5 = 0x41;
    if (cVar3 == '\0') {
    bVar5 = 1;
    }
    *(u8 *)((s64)puVar4 + 0xe4) = bVar5 | (cVar2 != '\0') << 7;
    return puVar4;
}
