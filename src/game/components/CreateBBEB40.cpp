// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D8040[] __asm__("g_71017D8040");
extern "C" void F_7100FEFA68() __asm__("Fn_7100FEFA68");

void* CreateComponentBBEB40(ComponentCreateDesc* desc);  // 0x7100BBEB40

// 0x7100BBEB40
void* CreateComponentBBEB40(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    *(u8 *)((u64)desc + 0x3c) = *(u8 *)((u64)desc + 0x3c) & *(u8 *)(((u64*)desc)[0xb] + 0xde) ;
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017D8040);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *(u8 *)(puVar3 + 0x12) = 0;
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x19] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u64 *)((s64)puVar3 + 0xcf) = 0;
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(0);
    puVar3[0x16] = (u64)(0);
    puVar3[0x17] = (u64)(0);
    puVar3[0x18] = (u64)(0);
    puVar3[0x1b] = (u64)(0);
    puVar3[0x1c] = (u64)(0);
    puVar3[0xe] = (u64)((u64)F_7100FEFA68);
    puVar3[0xf] = (u64)(0);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0xffffffff00000000);
    return puVar3;
}
