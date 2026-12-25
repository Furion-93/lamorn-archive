// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CB110[] __asm__("g_71017CB110");
extern "C" void F_7100F60518() __asm__("Fn_7100F60518");

void* CreateComponentBC7630(ComponentCreateDesc* desc);  // 0x7100BC7630

// 0x7100BC7630
void* CreateComponentBC7630(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xd40);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017CB110);
    puVar3[0x97] = (u64)((s64)puVar3 + 0xa4);
    *(u32 *)(puVar3 + 0x19f) = 0x42c80000;
    puVar3[0xe] = (u64)((u64)F_7100F60518);
    puVar3[0xf] = (u64)(0);
    *(u32 *)(puVar3 + 0x14) = 0;
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[0x95] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x96] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0x12] = (u64)(0);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    *(u64 *)((s64)puVar3 + 0x95) = 0;
    *(u8 *)((s64)puVar3 + 0x4c4) = 0;
    *(u32 *)(puVar3 + 0x99) = 0;
    puVar3[0x19b] = (u64)(0);
    puVar3[0x19a] = (u64)(0);
    *(u8 *)((s64)puVar3 + 0xcf4) = 0;
    *(u32 *)(puVar3 + 0x1a2) = 0;
    *(u16 *)(puVar3 + 0x1a3) = 0;
    *(u64 *)((s64)puVar3 + 0xcfc) = 0x3e99999a3f666666;
    *(u64 *)((s64)puVar3 + 0xd04) = 0x3ecccccd3f19999a;
    *(u32 *)((s64)puVar3 + 0xd0c) = 0x3f4ccccd;
    *(u64 *)((s64)puVar3 + 0xd1c) = 0xffffffffffffffff;
    *(u32 *)(puVar3 + 0x98) = 0;
    puVar3[0x19c] = (u64)((s64)puVar3 + 0x4cc);
    return puVar3;
}
