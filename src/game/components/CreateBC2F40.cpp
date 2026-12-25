// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C2050[] __asm__("g_71017C2050");
extern "C" void F_71000DDA20() __asm__("Fn_71000DDA20");

void* CreateComponentBC2F40(ComponentCreateDesc* desc);  // 0x7100BC2F40

// 0x7100BC2F40
void* CreateComponentBC2F40(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017C2050);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x1a] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u64 *)((s64)puVar3 + 0xf3) = 0;
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0xec) = 0;
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0xe4) = 0;
    puVar3[0x18] = (u64)(0);
    puVar3[0x19] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0xdc) = 0;
    puVar3[0xe] = (u64)((u64)F_71000DDA20);
    puVar3[0xf] = (u64)(0);
    puVar3[0x16] = (u64)(0xffffffffffffffff);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(0xffffffffffffffff);
    *(u32 *)(puVar3 + 0x17) = 0xffffffff;
    return puVar3;
}
