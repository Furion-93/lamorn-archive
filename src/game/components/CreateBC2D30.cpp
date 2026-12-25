// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CC498[] __asm__("g_71017CC498");
extern "C" void F_7100C0AD20() __asm__("Fn_7100C0AD20");
extern "C" void F_7100F77810() __asm__("Fn_7100F77810");
extern u8 D_71013C0168[] __asm__("g_71013C0168");

void* CreateComponentBC2D30(ComponentCreateDesc* desc);  // 0x7100BC2D30

// 0x7100BC2D30
void* CreateComponentBC2D30(ComponentCreateDesc* desc) {
    u32 uVar2;
    u8 uVar4;
    u64 lVar5;
    u64* puVar6 = (u64*)ComponentAlloc(desc->arena, 0x200);
    new (puVar6) Component(desc);
    puVar6[8] = (u64)(0);
    puVar6[9] = (u64)(0);
    puVar6[0x18] = (u64)(0);
    puVar6[10] = (u64)(0);
    puVar6[0xb] = (u64)(0);
    puVar6[0xc] = (u64)(0);
    puVar6[0xd] = (u64)(puVar6);
    lVar5 = puVar6[6];
    *puVar6 = (u64)(G_71017CC498);
    puVar6[0xe] = (u64)((u64)F_7100F77810);
    puVar6[0xf] = (u64)(0);
    puVar6[0x10] = (u64)(0);
    puVar6[0x11] = (u64)(0);
    puVar6[0x12] = (u64)(0);
    puVar6[0x13] = (u64)(0);
    puVar6[0x14] = (u64)(0);
    puVar6[0x15] = (u64)(puVar6);
    puVar6[0x16] = (u64)((u64)F_7100C0AD20);
    puVar6[0x17] = (u64)(0);
    puVar6[0x19] = (u64)(0xffffffffffffffff);
    puVar6[0x1a] = (u64)(0xffffffffffffffff);
    uVar2 = *(u32 *)(lVar5 + 8);
    puVar6[0x1e] = (u64)(0);
    puVar6[0x1f] = (u64)(0);
    *(u32 *)(puVar6 + 0x20) = 0xffffffff;
    puVar6[0x1c] = (u64)(0);
    puVar6[0x1d] = (u64)(0);
    *(u32 *)(puVar6 + 0x1b) = uVar2;
    *(u32 *)((s64)puVar6 + 0xdc) = uVar2;
    *(u32 *)((s64)puVar6 + 0x104) = *(u32 *)(lVar5 + 0xc);
    uVar2 = *(u32 *)(lVar5 + 0x10);
    *(u8 *)(puVar6 + 0x23) = 0;
    puVar6[0x29] = (u64)(0);
    puVar6[0x2a] = (u64)(0);
    puVar6[0x27] = (u64)(0);
    puVar6[0x28] = (u64)(0);
    puVar6[0x24] = (u64)(0);
    puVar6[0x25] = (u64)(0);
    puVar6[0x26] = (u64)(0);
    *(u32 *)(puVar6 + 0x21) = uVar2;
    __builtin_memcpy((void*)(puVar6 + 0x2b),D_71013C0168,0x30);
    __builtin_memcpy((void*)(puVar6 + 0x31),D_71013C0168,0x30);
    *(u8 *)((s64)puVar6 + 0x1bc) = 0;
    uVar4 = *(u8 *)(lVar5 + 0x1c);
    *(u8 *)((s64)puVar6 + 0x1c1) = 0;
    *(u8 *)(puVar6 + 0x38) = uVar4;
    return puVar6;
    return puVar6;
}
