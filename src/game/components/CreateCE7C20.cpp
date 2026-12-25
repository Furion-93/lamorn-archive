// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_7101811830[] __asm__("g_7101811830");
extern "C" void F_7100CEDB5C() __asm__("Fn_7100CEDB5C");
extern "C" void F_7100CEDC20() __asm__("Fn_7100CEDC20");
extern "C" void F_7101293290() __asm__("Fn_7101293290");

void* CreateComponentCE7C20(ComponentCreateDesc* desc);  // 0x7100CE7C20

// 0x7100CE7C20
void* CreateComponentCE7C20(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x140);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_7101811830);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0x26] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(puVar3);
    puVar3[0x18] = (u64)(0);
    puVar3[0x19] = (u64)(0);
    puVar3[0x1a] = (u64)(0);
    puVar3[0x1b] = (u64)(0);
    puVar3[0x1c] = (u64)(0);
    puVar3[0x1d] = (u64)(puVar3);
    puVar3[0x20] = (u64)(0);
    puVar3[0x21] = (u64)(0);
    puVar3[0x22] = (u64)(0);
    puVar3[0x23] = (u64)(0);
    puVar3[0x24] = (u64)(0);
    puVar3[0x25] = (u64)(0);
    puVar3[0x16] = (u64)((u64)F_7100CEDB5C);
    puVar3[0x17] = (u64)(0);
    *(u32 *)(puVar3 + 0x27) = 0xffffffff;
    puVar3[0xe] = (u64)((u64)F_7101293290);
    puVar3[0xf] = (u64)(0);
    puVar3[0x1e] = (u64)((u64)F_7100CEDC20);
    puVar3[0x1f] = (u64)(0);
    return puVar3;
}
