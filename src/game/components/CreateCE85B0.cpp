// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_710180FC68[] __asm__("g_710180FC68");
extern "C" void F_7100CD51D8() __asm__("Fn_7100CD51D8");
extern "C" void F_7100CD5404() __asm__("Fn_7100CD5404");
extern "C" void F_7100CD5634() __asm__("Fn_7100CD5634");

void* CreateComponentCE85B0(ComponentCreateDesc* desc);  // 0x7100CE85B0

// 0x7100CE85B0
void* CreateComponentCE85B0(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x100);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_710180FC68);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(puVar3);
    puVar3[0x16] = (u64)((u64)F_7100CD5404);
    puVar3[0x17] = (u64)(0);
    puVar3[0x18] = (u64)(0);
    puVar3[0x19] = (u64)(0);
    puVar3[0x1a] = (u64)(0);
    puVar3[0x1b] = (u64)(0);
    puVar3[0x1c] = (u64)(0);
    puVar3[0x1d] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_7100CD51D8);
    puVar3[0xf] = (u64)(0);
    puVar3[0x1e] = (u64)((u64)F_7100CD5634);
    puVar3[0x1f] = (u64)(0);
    return puVar3;
}
