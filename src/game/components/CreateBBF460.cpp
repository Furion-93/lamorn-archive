// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D75C0[] __asm__("g_71017D75C0");
extern "C" void F_7100A993B0() __asm__("Fn_7100A993B0");
extern "C" void F_7100C37140() __asm__("Fn_7100C37140");
extern "C" void F_7100FEAC28() __asm__("Fn_7100FEAC28");

void* CreateComponentBBF460(ComponentCreateDesc* desc);  // 0x7100BBF460

// 0x7100BBF460
void* CreateComponentBBF460(ComponentCreateDesc* desc) {
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x200);
    new (puVar4) Component(desc);
    puVar4[0x16] = (u64)((u64)F_7100FEAC28);
    puVar4[0x17] = (u64)(0);
    *puVar4 = (u64)(G_71017D75C0);
    *(u8 *)(puVar4 + 0x22) = 0;
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[0x23] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    *(u8 *)((s64)puVar4 + 0x124) = 0;
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    *(u32 *)(puVar4 + 0x25) = 0;
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)(0);
    *(u8 *)(puVar4 + 0x2c) = 0;
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0);
    *(u8 *)(puVar4 + 0x2f) = 0;
    puVar4[0x14] = (u64)(0);
    puVar4[0x15] = (u64)(puVar4);
    puVar4[0x18] = (u64)(0);
    puVar4[0x19] = (u64)(0);
    puVar4[0x1a] = (u64)(0);
    puVar4[0x1b] = (u64)(0);
    puVar4[0x1c] = (u64)(0);
    puVar4[0x1d] = (u64)(puVar4);
    puVar4[0x28] = (u64)(0);
    puVar4[0x29] = (u64)(0);
    puVar4[0x2d] = (u64)(0);
    puVar4[0x2e] = (u64)(0);
    puVar4[0xe] = (u64)((u64)F_7100C37140);
    puVar4[0xf] = (u64)(0);
    *(u32 *)(puVar4 + 0x24) = 0;
    puVar4[0x1e] = (u64)((u64)F_7100A993B0);
    puVar4[0x1f] = (u64)(0);
    puVar4[0x2a] = (u64)((s64)puVar4 + 300);
    puVar4[0x2b] = (u64)(0xffffffffffffffff);
    *(u32 *)((s64)puVar4 + 0x179) = 0x1010001;
    __builtin_memset((void*)(puVar4 + 0x30),0,0x60);
    puVar4[0x3d] = (u64)(0);
    puVar4[0x3e] = (u64)(0);
    *(u32 *)(puVar4 + 0x3c) = 0xffffffff;
    return puVar4;
    return puVar4;
}
