// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C3DF8[] __asm__("g_71017C3DF8");
extern "C" void F_7100680740() __asm__("Fn_7100680740");

void* CreateComponentBC4E00(ComponentCreateDesc* desc);  // 0x7100BC4E00

// 0x7100BC4E00
void* CreateComponentBC4E00(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x180);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_71017C3DF8);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    *(u8 *)(puVar3 + 0x10) = 0;
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    puVar3[0xe] = (u64)((u64)F_7100680740);
    puVar3[0xf] = (u64)(0);
    puVar3[0x1a] = (u64)(0);
    puVar3[0x1b] = (u64)(0);
    puVar3[0x1c] = (u64)(0);
    puVar3[0x1d] = (u64)(0);
    puVar3[0x1f] = (u64)(0);
    puVar3[0x20] = (u64)(0);
    puVar3[0x21] = (u64)(0);
    puVar3[0x22] = (u64)(0);
    puVar3[0x26] = (u64)(0);
    puVar3[0x27] = (u64)(0);
    puVar3[0x24] = (u64)(0);
    puVar3[0x25] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(0);
    puVar3[0x16] = (u64)(0);
    puVar3[0x17] = (u64)(0);
    puVar3[0x18] = (u64)(0);
    return puVar3;
}
