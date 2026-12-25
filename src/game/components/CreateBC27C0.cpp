// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CD990[] __asm__("g_71017CD990");
extern u8 G_71017CDA08[] __asm__("g_71017CDA08");
extern u8 G_71017CDA50[] __asm__("g_71017CDA50");

void* CreateComponentBC27C0(ComponentCreateDesc* desc);  // 0x7100BC27C0

// 0x7100BC27C0
void* CreateComponentBC27C0(ComponentCreateDesc* desc) {
    u64 *puVar1;
    u64* puVar5 = (u64*)ComponentAlloc(desc->arena, 0x340);
    new (puVar5) Component(desc);
    puVar1 = puVar5 + 0x18;
    puVar5[0x10] = (u64)(G_71017CDA08);
    *puVar5 = (u64)(G_71017CD990);
    puVar5[7] = (u64)(0);
    puVar5[8] = (u64)(0);
    puVar5[0x21] = (u64)(0);
    puVar5[0x22] = (u64)(0);
    puVar5[0x27] = (u64)(0);
    puVar5[0x23] = (u64)(0);
    puVar5[0x24] = (u64)(0);
    *(u32 *)(puVar5 + 0x28) = 0;
    puVar5[0x25] = (u64)(0);
    puVar5[0x26] = (u64)(0);
    __builtin_memset((void*)(puVar1),0,0x41);
    puVar5[0x1b] = (u64)(puVar1);
    puVar5[0x1c] = (u64)(puVar1);
    puVar5[0x19] = (u64)(puVar5 + 0x10);
    puVar5[0x1a] = (u64)(puVar1);
    puVar5[0x18] = (u64)(puVar1);
    puVar1 = puVar5 + 0x38;
    puVar5[0x30] = (u64)(G_71017CDA50);
    puVar5[0x41] = (u64)(0);
    puVar5[0x42] = (u64)(0);
    puVar5[0x43] = (u64)(0);
    puVar5[0x44] = (u64)(0);
    puVar5[0x45] = (u64)(0);
    puVar5[0x46] = (u64)(0);
    puVar5[0x47] = (u64)(0);
    *(u32 *)(puVar5 + 0x48) = 0;
    __builtin_memset((void*)(puVar1),0,0x41);
    puVar5[0x38] = (u64)(puVar1);
    puVar5[0x3b] = (u64)(puVar1);
    puVar5[0x3c] = (u64)(puVar1);
    puVar5[0x39] = (u64)(puVar5 + 0x30);
    puVar5[0x3a] = (u64)(puVar1);
    __builtin_memset((void*)(puVar5 + 0x50),0xff,0x74);
    puVar5[0x5f] = (u64)(0);
    puVar5[0x60] = (u64)(0);
    puVar5[0x61] = (u64)(0);
    puVar5[0x62] = (u64)(0);
    puVar5[99] = (u64)(0);
    puVar5[100] = (u64)(0);
    *(u32 *)(puVar5 + 0x65) = 0x3f800000;
    return puVar5;
    return puVar5;
}
