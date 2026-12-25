// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CC780[] __asm__("g_71017CC780");

void* CreateComponentBC3A60(ComponentCreateDesc* desc);  // 0x7100BC3A60

// 0x7100BC3A60
void* CreateComponentBC3A60(ComponentCreateDesc* desc) {
    u8 uVar3;
    u64 lVar5;
    float fVar6;
    u32 uVar7;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x200);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017CC780);
    lVar5 = puVar4[6];
    fVar6 = *(float *)(lVar5 + 8);
    *(u8 *)(puVar4 + 0x16) = 0;
    puVar4[7] = (u64)(0xffffffffffffffff);
    puVar4[8] = (u64)(0xffffffffffffffff);
    puVar4[9] = (u64)(0xffffffffffffffff);
    *(u8 *)(puVar4 + 0x1d) = 0;
    *(u8 *)((s64)puVar4 + 0x11c) = 0;
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(0);
    *(u32 *)(puVar4 + 0x25) = 0;
    puVar4[0xe] = (u64)(0);
    puVar4[0xf] = (u64)(0);
    *(u8 *)((s64)puVar4 + 0x162) = 0;
    puVar4[0x2d] = (u64)(0xffffffffffffffff);
    puVar4[0x2e] = (u64)(0xffffffffffffffff);
    *(u64 *)((s64)puVar4 + 0x134) = 0xbf800000;
    *(u64 *)((s64)puVar4 + 0x13c) = 0x2ffffffff;
    *(u64 *)((s64)puVar4 + 0x144) = 0xffffffff00000000;
    *(float *)(puVar4 + 0x24) = fVar6;
    *(u64 *)((s64)puVar4 + 0x14c) = 0;
    *(u64 *)((s64)puVar4 + 0x154) = 0;
    *(u32 *)((s64)puVar4 + 0x15c) = 0x1000001;
    *(u16 *)(puVar4 + 0x2c) = 0x100;
    *(u64 *)((s64)puVar4 + 0x17c) = 0;
    *(u64 *)((s64)puVar4 + 0x184) = 0;
    *(u64 *)((s64)puVar4 + 0x18c) = 0;
    *(u64 *)((s64)puVar4 + 0x194) = 0;
    *(u64 *)((s64)puVar4 + 0x19c) = 0;
    *(u64 *)((s64)puVar4 + 0x1a4) = 0;
    *(u64 *)((s64)puVar4 + 0x1ac) = 0;
    *(float *)((s64)puVar4 + 0x124) = fVar6 * fVar6;
    uVar7 = *(u32 *)(lVar5 + 0x10);
    puVar4[0x37] = (u64)(0xffffffff00000000);
    *(u8 *)(puVar4 + 0x38) = 0;
    *(u32 *)((s64)puVar4 + 0x1b4) = uVar7;
    *(u8 *)((s64)puVar4 + 0x1c1) = *(u8 *)(lVar5 + 0x2b);
    uVar3 = *(u8 *)(lVar5 + 0x2c);
    *(u8 *)((s64)puVar4 + 0x1c3) = 0;
    *(u8 *)((s64)puVar4 + 0x1c2) = uVar3;
    return puVar4;
}
