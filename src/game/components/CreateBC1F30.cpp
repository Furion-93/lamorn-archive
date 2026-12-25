// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D9890[] __asm__("g_71017D9890");
extern "C" void F_710100414C() __asm__("Fn_710100414C");
extern "C" void F_71010041DC() __asm__("Fn_71010041DC");

void* CreateComponentBC1F30(ComponentCreateDesc* desc);  // 0x7100BC1F30

// 0x7100BC1F30
void* CreateComponentBC1F30(ComponentCreateDesc* desc) {
    s8 cVar2;
    s8 cVar3;
    u8 bVar5;
    u64 lVar6;
    u32 uVar7;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar4) Component(desc);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    *(u8 *)(puVar4 + 0x1b) = 0;
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    *(u32 *)(puVar4 + 0x1a) = 0;
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    *(u16 *)(puVar4 + 0x1c) = 0;
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)(0);
    *puVar4 = (u64)(G_71017D9890);
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0);
    puVar4[0x14] = (u64)(0);
    puVar4[0x15] = (u64)(puVar4);
    puVar4[0x18] = (u64)(0);
    puVar4[0x19] = (u64)(0);
    puVar4[0xe] = (u64)((u64)F_710100414C);
    puVar4[0xf] = (u64)(0);
    puVar4[0x16] = (u64)((u64)F_71010041DC);
    puVar4[0x17] = (u64)(0);
    *(u8 *)((s64)puVar4 + 0xdc) = 1;
    lVar6 = puVar4[6];
    cVar2 = *(char *)(lVar6 + 0x3e);
    cVar3 = *(char *)(lVar6 + 0x3d);
    uVar7 = *(u32 *)(lVar6 + 0x38);
    *(u32 *)((s64)puVar4 + 0xcc) = 0;
    *(u8 *)(puVar4 + 0x1b) = 0;
    *(u32 *)(puVar4 + 0x1a) = uVar7;
    bVar5 = 0x41;
    if (cVar3 == '\0') {
    bVar5 = 1;
    }
    *(u8 *)((s64)puVar4 + 0xdc) = bVar5 | (cVar2 != '\0') << 7;
    return puVar4;
}
