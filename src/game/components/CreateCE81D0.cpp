// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_710181E870[] __asm__("g_710181E870");

void* CreateComponentCE81D0(ComponentCreateDesc* desc);  // 0x7100CE81D0

// 0x7100CE81D0
void* CreateComponentCE81D0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xa40);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_710181E870);
    *(u32 *)(puVar3 + 0x46) = 0;
    *(u32 *)(puVar3 + 0x83) = 0;
    *(u32 *)(puVar3 + 0xc0) = 0;
    *(u32 *)(puVar3 + 0xfd) = 0;
    *(u32 *)(puVar3 + 9) = 0;
    puVar3[7] = (u64)(0);
    puVar3[8] = (u64)(0);
    puVar3[0x13c] = (u64)(0);
    *(u32 *)(puVar3 + 0x141) = 0;
    puVar3[0x13b] = (u64)(0xffffffff00000001);
    puVar3[0x13a] = (u64)(0xffffffff);
    puVar3[0x13d] = (u64)(0xffffffff);
    puVar3[0x13e] = (u64)(0xffffffff00000000);
    puVar3[0x13f] = (u64)(1);
    puVar3[0x140] = (u64)(0x1ffffffff);
    return puVar3;
}
