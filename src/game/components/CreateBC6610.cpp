// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C33B8[] __asm__("g_71017C33B8");
extern "C" void F_71001A5FE0() __asm__("Fn_71001A5FE0");

void* CreateComponentBC6610(ComponentCreateDesc* desc);  // 0x7100BC6610

// 0x7100BC6610
void* CreateComponentBC6610(ComponentCreateDesc* desc) {  // hot
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    *(bool *)((u64)desc + 0x3c) = *(char *)((u64)desc + 0x3c) != '\0' && *(char *)(((u64*)desc)[0xb] + 0x24) != '\0';
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017C33B8);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u8 *)((s64)puVar3 + 0xb4) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u32 *)(puVar3 + 0x1d) = 0;
    puVar3[0x17] = (u64)(0);
    puVar3[0x18] = (u64)(0);
    *(u8 *)((s64)puVar3 + 0xec) = 0;
    puVar3[0x19] = (u64)(0);
    puVar3[0x1a] = (u64)(0);
    puVar3[0x1b] = (u64)(0xffffffffffffffff);
    puVar3[0x1c] = (u64)(0xffffffffffffffff);
    puVar3[0x1e] = (u64)(0);
    puVar3[0x1f] = (u64)(0);
    puVar3[0xe] = (u64)((u64)F_71001A5FE0);
    puVar3[0xf] = (u64)(0);
    *(u32 *)(puVar3 + 0x10) = *(u32 *)(puVar3 + 3);
    return puVar3;
}
