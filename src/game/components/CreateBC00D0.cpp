// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern ENGINE_API u8 G_71017DCF08[] __asm__("g_71017DCF08");
extern u8 G_71017DD4C0[] __asm__("g_71017DD4C0");

void* CreateComponentBC00D0(ComponentCreateDesc* desc);  // 0x7100BC00D0

// 0x7100BC00D0
void* CreateComponentBC00D0(ComponentCreateDesc* desc) {
    u32 uVar2;
    u64 lVar5;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar4) Component(desc);
    lVar5 = ((u64*)desc)[0xb];
    puVar4[7] = (u64)(0);
    puVar4[8] = (u64)(0);
    *puVar4 = (u64)(G_71017DCF08);
    *(u32 *)(puVar4 + 9) = *(u32 *)(lVar5 + 8);
    uVar2 = *(u32 *)(lVar5 + 0xc);
    *puVar4 = (u64)(G_71017DD4C0);
    *(u32 *)(puVar4 + 0xf) = 0;
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0);
    *(u16 *)(puVar4 + 0x18) = 0x100;
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    *(u32 *)((s64)puVar4 + 0x4c) = uVar2;
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(0);
    *(u64 *)((s64)puVar4 + 0x6d) = 0;
    puVar4[0x14] = (u64)(puVar4 + 0x10);
    puVar4[0x15] = (u64)(0);
    puVar4[0x16] = (u64)(0);
    puVar4[0x17] = (u64)(0);
    return puVar4;
}
