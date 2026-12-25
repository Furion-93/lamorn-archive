// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CF758[] __asm__("g_71017CF758");
extern "C" void F_7100C20FD4() __asm__("Fn_7100C20FD4");

void* CreateComponentBC93E0(ComponentCreateDesc* desc);  // 0x7100BC93E0

// 0x7100BC93E0
void* CreateComponentBC93E0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017CF758);
    puVar3[0xe] = (u64)((u64)F_7100C20FD4);
    puVar3[0xf] = (u64)(0);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[0x12] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0x95) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    *(u16 *)((s64)puVar3 + 0x9d) = 1;
    return puVar3;
    return puVar3;
}
