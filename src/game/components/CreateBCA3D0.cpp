// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C0DB0[] __asm__("g_71017C0DB0");
extern "C" void F_7100F0C758() __asm__("Fn_7100F0C758");

void* CreateComponentBCA3D0(ComponentCreateDesc* desc);  // 0x7100BCA3D0

// 0x7100BCA3D0
void* CreateComponentBCA3D0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017C0DB0);
    *(u32 *)(puVar3 + 0x10) = *(u32 *)(puVar3[6] + 0x20);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x18] = (u64)(0xffffffffffffffff);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_7100F0C758);
    puVar3[0xf] = (u64)(0);
    *(u8 *)(puVar3 + 0x19) = *(u8 *)(puVar3[6] + 0x24);
    return puVar3;
}
