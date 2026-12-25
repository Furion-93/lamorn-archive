// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C4978[] __asm__("g_71017C4978");

void* CreateComponentBC8B60(ComponentCreateDesc* desc);  // 0x7100BC8B60

// 0x7100BC8B60
void* CreateComponentBC8B60(ComponentCreateDesc* desc) {
    u64 lVar4;
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x80);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017C4978);
    *(u32 *)(puVar3 + 7) = 0xffffffff;
    lVar4 = puVar3[6];
    *(float *)((s64)puVar3 + 0x3c) = *(float *)(lVar4 + 0x280) * *(float *)(lVar4 + 0x280);
    *(float *)(puVar3 + 8) = *(float *)(lVar4 + 0x284) * *(float *)(lVar4 + 0x284);
    *(float *)((s64)puVar3 + 0x44) = *(float *)(lVar4 + 0x288) / 100.0;
    *(float *)(puVar3 + 9) = *(float *)(lVar4 + 0x28c) / 100.0;
    return puVar3;
}
