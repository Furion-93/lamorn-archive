// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CB4B0[] __asm__("g_71017CB4B0");
extern "C" void F_7100F65B94() __asm__("Fn_7100F65B94");

void* CreateComponentBC5390(ComponentCreateDesc* desc);  // 0x7100BC5390

// 0x7100BC5390
void* CreateComponentBC5390(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017CB4B0);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x16] = (u64)(0xffffffffffffffff);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u16 *)((s64)puVar3 + 0xbc) = 0;
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0xffffffffffffffff);
    *(u32 *)(puVar3 + 0x17) = 0xfffffffe;
    puVar3[0xe] = (u64)((u64)F_7100F65B94);
    puVar3[0xf] = (u64)(0);
    puVar3[0x12] = (u64)(0xffffffffffffffff);
    puVar3[0x13] = (u64)(0xffffffffffffffff);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(0xffffffffffffffff);
    return puVar3;
}
