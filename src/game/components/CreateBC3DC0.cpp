// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern ENGINE_API u8 G_71017CD1D0[] __asm__("g_71017CD1D0");

void* CreateComponentBC3DC0(ComponentCreateDesc* desc);  // 0x7100BC3DC0

// 0x7100BC3DC0
void* CreateComponentBC3DC0(ComponentCreateDesc* desc) {
    u64 uVar2;
    u64 uVar3;
    u32 uVar4;
    u8 uVar6;
    u64 lVar8;
    u64* puVar7 = (u64*)ComponentAlloc(desc->arena, 0x1c0);
    new (puVar7) Component(desc);
    *(u32 *)(puVar7 + 0xc) = 0;
    puVar7[0x21] = (u64)(0);
    puVar7[0x22] = (u64)(0);
    *(u32 *)(puVar7 + 0x27) = 0xffffffff;
    puVar7[7] = (u64)(0);
    puVar7[8] = (u64)(0);
    *(u32 *)((s64)puVar7 + 0x16c) = 0;
    puVar7[9] = (u64)(0);
    puVar7[10] = (u64)(0);
    *(u64 *)((s64)puVar7 + 0x55) = 0;
    puVar7[0x25] = (u64)(0xffffffffffffffff);
    puVar7[0x26] = (u64)(0xffffffffffffffff);
    *puVar7 = (u64)(G_71017CD1D0);
    puVar7[0x23] = (u64)((s64)puVar7 + 100);
    puVar7[0x24] = (u64)(0xffffffffffffffff);
    lVar8 = puVar7[6];
    uVar2 = *(u64 *)(lVar8 + 8);
    uVar3 = *(u64 *)(lVar8 + 0x10);
    *(u32 *)(puVar7 + 0x30) = *(u32 *)(lVar8 + 0x18);
    puVar7[0x2e] = (u64)(uVar2);
    puVar7[0x2f] = (u64)(uVar3);
    uVar4 = *(u32 *)(lVar8 + 0x160);
    puVar7[0x31] = (u64)(0xffffffffffffffff);
    *(u8 *)(puVar7 + 0x32) = 0;
    *(u32 *)((s64)puVar7 + 0x184) = uVar4;
    uVar6 = *(u8 *)(lVar8 + 0x170);
    *(u16 *)((s64)puVar7 + 0x192) = 0;
    *(u8 *)((s64)puVar7 + 0x194) = 0;
    *(u8 *)((s64)puVar7 + 0x191) = uVar6;
    *(u8 *)((s64)puVar7 + 0x195) = *(u8 *)(lVar8 + 0x174);
    return puVar7;
}
