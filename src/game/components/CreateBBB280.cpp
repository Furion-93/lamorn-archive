// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D4218[] __asm__("g_71017D4218");
extern "C" void F_71001100E8() __asm__("Fn_71001100E8");

void* CreateComponentBBB280(ComponentCreateDesc* desc);  // 0x7100BBB280

// 0x7100BBB280
void* CreateComponentBBB280(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    *(u8 *)((u64)desc + 0x3c) = *(u8 *)((u64)desc + 0x3c) & *(u8 *)(((u64*)desc)[0xb] + 0x28) ;
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017D4218);
    puVar3[0x10] = (u64)(0);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *(u16 *)(puVar3 + 0x11) = 0;
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_71001100E8);
    puVar3[0xf] = (u64)(0);
    return puVar3;
    return puVar3;
}
