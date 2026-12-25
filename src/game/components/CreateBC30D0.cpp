// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C7F60[] __asm__("g_71017C7F60");
extern "C" void F_7100BEDBEC() __asm__("Fn_7100BEDBEC");

void* CreateComponentBC30D0(ComponentCreateDesc* desc);  // 0x7100BC30D0

// 0x7100BC30D0
void* CreateComponentBC30D0(ComponentCreateDesc* desc) {
    float fVar5;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x1c0);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017C7F60);
    *(u8 *)((s64)puVar4 + 0xac) = 0;
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    puVar4[0xe] = (u64)((u64)F_7100BEDBEC);
    puVar4[0xf] = (u64)(0);
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)(0xffffffffffffffff);
    puVar4[0x12] = (u64)(0xffffffffffffffff);
    puVar4[0x13] = (u64)(0xffffffffffffffff);
    __builtin_memset((void*)(puVar4 + 0x16),0,0x48);
    fVar5 = *(float *)(puVar4[6] + 0x14);
    *(u8 *)(puVar4 + 0x20) = 0;
    *(u8 *)(puVar4 + 0x21) = 0;
    *(u16 *)((s64)puVar4 + 0x114) = 0x100;
    *(u64 *)((s64)puVar4 + 0x10c) = 0;
    *(float *)(puVar4 + 0x1f) = fVar5 * 0.017453292f;
    *(u8 *)((s64)puVar4 + 0x116) = *(u8 *)(puVar4[6] + 0x1a);
    *(u32 *)(puVar4 + 0x23) = 0xffffffff;
    __builtin_memset((void*)((s64)puVar4 + 0x11c),0,0x94);
    return puVar4;
    return puVar4;
}
