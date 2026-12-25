// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017DCD40[] __asm__("g_71017DCD40");
extern u8 G_71017DCF08[] __asm__("g_71017DCF08");
extern "C" void F_710011FA54() __asm__("Fn_710011FA54");
extern "C" void F_7101026198() __asm__("Fn_7101026198");

void* CreateComponentBBB8E0(ComponentCreateDesc* desc);  // 0x7100BBB8E0

// 0x7100BBB8E0
void* CreateComponentBBB8E0(ComponentCreateDesc* desc) {
    u32 uVar2;
    u64 lVar4;
    u64* puVar5 = (u64*)ComponentAlloc(desc->arena, 0x200);
    lVar4 = ((u64*)desc)[0xb];
    *(u8 *)((u64)desc + 0x3c) = *(u8 *)((u64)desc + 0x3c) & *(u8 *)(lVar4 + 0x50);
    new (puVar5) Component(desc);
    puVar5[7] = (u64)(0);
    puVar5[8] = (u64)(0);
    *puVar5 = (u64)(G_71017DCF08);
    *(u32 *)(puVar5 + 9) = *(u32 *)(lVar4 + 8);
    uVar2 = *(u32 *)(lVar4 + 0xc);
    *puVar5 = (u64)(G_71017DCD40);
    puVar5[0x18] = (u64)(0);
    puVar5[0x10] = (u64)(0);
    puVar5[0x11] = (u64)(0);
    *(u32 *)(puVar5 + 0x22) = 0;
    puVar5[0x12] = (u64)(0);
    puVar5[0x13] = (u64)(0);
    *(u64 *)((s64)puVar5 + 0x105) = 0;
    puVar5[0x14] = (u64)(0);
    puVar5[0x15] = (u64)(puVar5);
    puVar5[0x27] = (u64)(puVar5 + 0x23);
    puVar5[0x16] = (u64)((u64)F_710011FA54);
    puVar5[0x17] = (u64)(0);
    *(u32 *)((s64)puVar5 + 0x4c) = uVar2;
    puVar5[0x19] = (u64)(0);
    puVar5[0x1a] = (u64)(0);
    puVar5[0x1b] = (u64)(0);
    puVar5[0x1c] = (u64)(0);
    puVar5[0x1d] = (u64)(puVar5);
    puVar5[0x1e] = (u64)((u64)F_7101026198);
    puVar5[0x25] = (u64)(0);
    puVar5[0x26] = (u64)(0);
    puVar5[0x1f] = (u64)(0);
    puVar5[0x20] = (u64)(0);
    __builtin_memset((void*)(puVar5 + 0x28),0,0xbe);
    *(u8 *)((s64)puVar5 + 0x1fe) = 1;
    return puVar5;
    return puVar5;
}
