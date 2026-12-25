// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CB870[] __asm__("g_71017CB870");
extern "C" void F_71002E7454() __asm__("Fn_71002E7454");

void* CreateComponentBC41D0(ComponentCreateDesc* desc);  // 0x7100BC41D0

// 0x7100BC41D0
void* CreateComponentBC41D0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017CB870);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x12] = (u64)(0xffffffffffffffff);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u32 *)(puVar3 + 0x13) = 0xffffffff;
    puVar3[0x10] = (u64)(0xffffffffffffffff);
    puVar3[0x11] = (u64)(0xffffffffffffffff);
    *(u8 *)((s64)puVar3 + 0xbc) = 0;
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(0);
    *(u16 *)(puVar3 + 0x19) = 0;
    puVar3[0xe] = (u64)((u64)F_71002E7454);
    puVar3[0xf] = (u64)(0);
    puVar3[0x18] = (u64)(0x100000002);
    return puVar3;
}
