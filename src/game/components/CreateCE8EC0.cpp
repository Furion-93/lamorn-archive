// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71018218A8[] __asm__("g_71018218A8");
extern "C" void F_71004EB450() __asm__("Fn_71004EB450");

void* CreateComponentCE8EC0(ComponentCreateDesc* desc);  // 0x7100CE8EC0

// 0x7100CE8EC0
void* CreateComponentCE8EC0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71018218A8);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u32 *)(puVar3 + 0x14) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0xffffffffffffffff);
    puVar3[0x12] = (u64)(0xffffffffffffffff);
    puVar3[0x13] = (u64)(0);
    puVar3[0xe] = (u64)((u64)F_71004EB450);
    puVar3[0xf] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0xa4) = 0xfffffffe7f7fffff;
    return puVar3;
}
