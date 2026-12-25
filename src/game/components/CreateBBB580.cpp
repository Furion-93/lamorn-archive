// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_710179F8A0[] __asm__("g_710179F8A0");
extern u8 G_71017D81B0[] __asm__("g_71017D81B0");
extern "C" void F_7100FF02C8() __asm__("Fn_7100FF02C8");
extern "C" void F_7100FF02E8() __asm__("Fn_7100FF02E8");
extern u8 D_71013CE9E0[] __asm__("g_71013CE9E0");

void* CreateComponentBBB580(ComponentCreateDesc* desc);  // 0x7100BBB580

// 0x7100BBB580
void* CreateComponentBBB580(ComponentCreateDesc* desc) {
    u32 uVar2;
    u8 bVar4;
    u64* puVar6 = (u64*)ComponentAlloc(desc->arena, 0x280);
    new (puVar6) Component(desc);
    *puVar6 = (u64)(G_71017D81B0);
    puVar6[8] = (u64)(0);
    puVar6[9] = (u64)(0);
    puVar6[10] = (u64)(0);
    puVar6[0xb] = (u64)(0);
    puVar6[0xc] = (u64)(0);
    puVar6[0xd] = (u64)(puVar6);
    puVar6[0x10] = (u64)(0);
    puVar6[0x11] = (u64)(0);
    puVar6[0x12] = (u64)(0);
    puVar6[0x13] = (u64)(0);
    puVar6[0x14] = (u64)(0);
    puVar6[0x15] = (u64)(puVar6);
    puVar6[0xe] = (u64)((u64)F_7100FF02C8);
    puVar6[0xf] = (u64)(0);
    puVar6[0x16] = (u64)((u64)F_7100FF02E8);
    puVar6[0x17] = (u64)(0);
    bVar4 = *(u8 *)(puVar6[6] + 0x40);
    uVar2 = *(u32 *)(puVar6[6] + 0x38);
    puVar6[0x18] = (u64)(G_710179F8A0);
    *(u8 *)(puVar6 + 0x19) = *(u8 *)(puVar6 + 0x19) & 0xfe | bVar4;
    __builtin_memset((void*)(puVar6 + 0x1a),0,0x60);
    __builtin_memcpy((void*)(puVar6 + 0x26),D_71013CE9E0,0x38);
    *(u32 *)(puVar6 + 0x2e) = uVar2;
    puVar6[0x2d] = (u64)(0x3f80000000000000);
    *(u32 *)((s64)puVar6 + 0x174) = 0xffffffff;
    puVar6[0x2f] = (u64)(0);
    puVar6[0x30] = (u64)(0);
    *(u32 *)(puVar6 + 0x33) = 0;
    *(u32 *)(puVar6 + 0x3c) = 0xffffffff;
    *(u8 *)(puVar6 + 0x3d) = 0;
    *(u32 *)((s64)puVar6 + 0x1f7) = 0;
    puVar6[0x3e] = (u64)(0);
    puVar6[0x31] = (u64)(0);
    puVar6[0x32] = (u64)(0);
    puVar6[0x34] = (u64)(0);
    puVar6[0x35] = (u64)(0);
    puVar6[0x36] = (u64)(0);
    puVar6[0x37] = (u64)(0);
    puVar6[0x38] = (u64)(0);
    puVar6[0x39] = (u64)(0);
    puVar6[0x3a] = (u64)(0);
    puVar6[0x3b] = (u64)(0);
    __builtin_memset((void*)(puVar6 + 0x40),0,0x68);
    return puVar6;
    return puVar6;
}
