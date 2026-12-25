// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D3C48[] __asm__("g_71017D3C48");
extern "C" void F_7100FC5C3C() __asm__("Fn_7100FC5C3C");

void* CreateComponentBC0C50(ComponentCreateDesc* desc);  // 0x7100BC0C50

// 0x7100BC0C50
void* CreateComponentBC0C50(ComponentCreateDesc* desc) {
    u8 uVar3;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar4) Component(desc);
    puVar4[7] = (u64)(0);
    puVar4[8] = (u64)(0);
    *(u32 *)(puVar4 + 0x11) = 0;
    puVar4[9] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    *puVar4 = (u64)(G_71017D3C48);
    puVar4[0xd] = (u64)(puVar4);
    puVar4[0xe] = (u64)((u64)F_7100FC5C3C);
    puVar4[0xf] = (u64)(0);
    puVar4[0x10] = (u64)(0xffffffffffffffff);
    uVar3 = *(u8 *)(puVar4[6] + 0x5d);
    *(u8 *)((s64)puVar4 + 0x92) = 0;
    *(u32 *)((s64)puVar4 + 0x8d) = 0;
    *(u8 *)((s64)puVar4 + 0x8c) = uVar3;
    return puVar4;
}
