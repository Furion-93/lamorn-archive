// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_710180E108[] __asm__("g_710180E108");
extern "C" void F_7100239F98() __asm__("Fn_7100239F98");
extern "C" void F_71002C7EF8() __asm__("Fn_71002C7EF8");
extern "C" void F_7100CC909C() __asm__("Fn_7100CC909C");
extern "C" void F_7100CC9140() __asm__("Fn_7100CC9140");

void* CreateComponentCE7990(ComponentCreateDesc* desc);  // 0x7100CE7990

// 0x7100CE7990
void* CreateComponentCE7990(ComponentCreateDesc* desc) {
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0x300);
    new (puVar3) Component(desc);
    *puVar3 = (u64)(G_710180E108);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    *(u8 *)((s64)puVar3 + 0x1dc) = 0;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *(u32 *)(puVar3 + 0x3c) = 0;
    puVar3[0x10] = (u64)(0);
    puVar3[0x11] = (u64)(0);
    puVar3[0x53] = (u64)(0);
    puVar3[0x12] = (u64)(0);
    puVar3[0x13] = (u64)(0);
    puVar3[0x54] = (u64)(0);
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(puVar3);
    puVar3[0x5a] = (u64)(0);
    puVar3[0x20] = (u64)(0);
    puVar3[0x21] = (u64)(0);
    puVar3[0x59] = (u64)(0);
    puVar3[0x22] = (u64)(0);
    puVar3[0x23] = (u64)(0);
    puVar3[0x5d] = (u64)(0);
    puVar3[0x18] = (u64)(0);
    puVar3[0x19] = (u64)(0);
    puVar3[0x5c] = (u64)(0);
    puVar3[0x24] = (u64)(0);
    puVar3[0x25] = (u64)(puVar3);
    puVar3[0x28] = (u64)(0);
    puVar3[0x29] = (u64)(0);
    puVar3[0x2a] = (u64)(0);
    puVar3[0x2b] = (u64)(0);
    puVar3[0x2c] = (u64)(0);
    puVar3[0x2d] = (u64)(puVar3);
    puVar3[0x38] = (u64)(0);
    puVar3[0x39] = (u64)(0);
    puVar3[0x36] = (u64)(0);
    puVar3[0x37] = (u64)(0);
    puVar3[0x34] = (u64)(0);
    puVar3[0x35] = (u64)(0);
    puVar3[0x32] = (u64)(0);
    puVar3[0x33] = (u64)(0);
    puVar3[0x16] = (u64)((u64)F_71002C7EF8);
    puVar3[0x17] = (u64)(0);
    puVar3[0x26] = (u64)((u64)F_7100CC909C);
    puVar3[0x27] = (u64)(0);
    *(u32 *)(puVar3 + 0x3a) = 0x3f800000;
    puVar3[0x2e] = (u64)((u64)F_7100CC9140);
    puVar3[0x2f] = (u64)(0);
    puVar3[0xe] = (u64)((u64)F_7100239F98);
    puVar3[0xf] = (u64)(0);
    puVar3[0x30] = (u64)(0xffffffffffffffff);
    puVar3[0x31] = (u64)(0xffffffffffffffff);
    *(u32 *)(puVar3 + 0x3b) = 0;
    puVar3[0x55] = (u64)((s64)puVar3 + 0x1e4);
    puVar3[0x56] = (u64)(0x3f80000000000001);
    puVar3[0x57] = (u64)(0xffffffff00000000);
    puVar3[0x58] = (u64)(0x1344b4aa00000000);
    *(u16 *)(puVar3 + 0x5b) = *(u16 *)(puVar3 + 0x5b) & 0xe000 | 0x1c;
    *(u16 *)((s64)puVar3 + 0x2da) = 0xffff;
    return puVar3;
}
