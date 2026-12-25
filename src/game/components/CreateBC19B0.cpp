// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D2890[] __asm__("g_71017D2890");
extern "C" void F_7100FBD5C4() __asm__("Fn_7100FBD5C4");
extern u8 D_71013C0168[] __asm__("g_71013C0168");

void* CreateComponentBC19B0(ComponentCreateDesc* desc);  // 0x7100BC19B0

// 0x7100BC19B0
void* CreateComponentBC19B0(ComponentCreateDesc* desc) {
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x140);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017D2890);
    puVar4[0xe] = (u64)((u64)F_7100FBD5C4);
    puVar4[0xf] = (u64)(0);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    *(u32 *)(puVar4 + 0x10) = 0;
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    *(u8 *)((s64)puVar4 + 0x84) = 0;
    *(u32 *)(puVar4 + 0x11) = 0;
    puVar4[0x14] = (u64)(0);
    *(u8 *)(puVar4 + 0x17) = 0;
    puVar4[0x18] = (u64)(0);
    puVar4[0x19] = (u64)(0);
    puVar4[0x15] = (u64)(0);
    puVar4[0x16] = (u64)(puVar4 + 0x12);
    *(u64 *)((s64)puVar4 + 0xd4) = 0x1344b4aa;
    *(u64 *)((s64)puVar4 + 0xdc) = 0;
    *(u32 *)(puVar4 + 0x1a) = 1;
    *(u32 *)((s64)puVar4 + 0xe4) = 0;
    *(u32 *)(puVar4 + 0x1d) = 0xffffffff;
    *(u8 *)((s64)puVar4 + 0x11c) = 1;
    __builtin_memcpy((void*)((s64)puVar4 + 0xec),D_71013C0168,0x30);
    return puVar4;
    return puVar4;
}
