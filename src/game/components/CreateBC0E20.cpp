// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D48A0[] __asm__("g_71017D48A0");
extern "C" void F_7100C2F578() __asm__("Fn_7100C2F578");

void* CreateComponentBC0E20(ComponentCreateDesc* desc);  // 0x7100BC0E20

// 0x7100BC0E20
void* CreateComponentBC0E20(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017D48A0);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *(u8 *)((s64)puVar3 + 0x92) = 0;
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u16 *)(puVar3 + 0x12) = 1;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_7100C2F578);
    puVar3[0xf] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    return puVar3;
}
