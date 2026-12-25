// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_710180E750[] __asm__("g_710180E750");
extern "C" void F_71002F4620() __asm__("Fn_71002F4620");

void* CreateComponentCE76F0(ComponentCreateDesc* desc);  // 0x7100CE76F0

// 0x7100CE76F0
void* CreateComponentCE76F0(ComponentCreateDesc* desc) {
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x180);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_710180E750);
    puVar4[0xe] = (u64)((u64)F_71002F4620);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    *(u32 *)(puVar4 + 0x19) = 0;
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    puVar4[0x1c] = (u64)(0);
    puVar4[0x1d] = (u64)(0);
    __builtin_memset((void*)(puVar4 + 0xf),0,0x4d);
    puVar4[0x1e] = (u64)(puVar4 + 0x1a);
    *(u32 *)(puVar4 + 0x23) = 0;
    *(u8 *)(puVar4 + 0x22) = 0;
    *(u8 *)((s64)puVar4 + 0x11c) = 0;
    *(u32 *)(puVar4 + 0x24) = 0;
    puVar4[0x28] = (u64)((s64)puVar4 + 0x124);
    puVar4[0x26] = (u64)(0);
    puVar4[0x27] = (u64)(0);
    return puVar4;
    return puVar4;
}
