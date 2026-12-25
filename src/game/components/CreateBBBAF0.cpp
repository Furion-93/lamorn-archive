// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017DCF08[] __asm__("g_71017DCF08");
extern u8 G_71017DD058[] __asm__("g_71017DD058");
extern u8 D_71013C0168[] __asm__("g_71013C0168");

void* CreateComponentBBBAF0(ComponentCreateDesc* desc);  // 0x7100BBBAF0

// 0x7100BBBAF0
void* CreateComponentBBBAF0(ComponentCreateDesc* desc) {
    u64 uVar2;
    u64 uVar3;
    u32 uVar4;
    u64 lVar6;
    u64* puVar7 = (u64*)ComponentAlloc(desc->arena, 0x180);
    lVar6 = ((u64*)desc)[0xb];
    *(bool *)((u64)desc + 0x3c) = *(char *)((u64)desc + 0x3c) != '\0' && *(char *)(lVar6 + 0x50) != '\0';
    new (puVar7) Component(desc);
    *puVar7 = (u64)(G_71017DCF08);
    puVar7[7] = (u64)(0);
    puVar7[8] = (u64)(0);
    *(u32 *)(puVar7 + 9) = *(u32 *)(lVar6 + 8);
    uVar4 = *(u32 *)(lVar6 + 0xc);
    *puVar7 = (u64)(G_71017DD058);
    *(u32 *)(puVar7 + 0x1a) = 0;
    puVar7[0x1d] = (u64)(0);
    puVar7[0x1e] = (u64)(0);
    *(u32 *)((s64)puVar7 + 0x4c) = uVar4;
    __builtin_memset((void*)(puVar7 + 10),0,0x7d);
    puVar7[0x1f] = (u64)(puVar7 + 0x1b);
    __builtin_memcpy((void*)(puVar7 + 0x20),D_71013C0168,0x30);
    lVar6 = puVar7[6];
    uVar4 = *(u32 *)(lVar6 + 0x20);
    uVar2 = *(u64 *)(lVar6 + 0x10);
    uVar3 = *(u64 *)(lVar6 + 0x18);
    *(u64 *)((s64)puVar7 + 0x144) = 0;
    *(u64 *)((s64)puVar7 + 0x14c) = 0;
    *(u64 *)((s64)puVar7 + 0x154) = 0;
    *(u32 *)(puVar7 + 0x28) = uVar4;
    puVar7[0x26] = (u64)(uVar2);
    puVar7[0x27] = (u64)(uVar3);
    *(u16 *)((s64)puVar7 + 0x15c) = 0x101;
    return puVar7;
    return puVar7;
}
