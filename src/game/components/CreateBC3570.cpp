// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017CB070[] __asm__("g_71017CB070");
extern "C" void F_7100F5FE84() __asm__("Fn_7100F5FE84");

void* CreateComponentBC3570(ComponentCreateDesc* desc);  // 0x7100BC3570

// 0x7100BC3570
void* CreateComponentBC3570(ComponentCreateDesc* desc) {
    u32 uVar4;
    u64 lVar5;
    u64* puVar3 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar3) Component(desc);
    puVar3[8] = (u64)(0);
    puVar3[9] = (u64)(0);
    puVar3[10] = (u64)(0);
    puVar3[0xb] = (u64)(0);
    uVar4 = 0xffffffff;
    puVar3[0xc] = (u64)(0);
    puVar3[0xd] = (u64)(puVar3);
    *puVar3 = (u64)(G_71017CB070);
    puVar3[0xe] = (u64)((u64)F_7100F5FE84);
    puVar3[0xf] = (u64)(0);
    puVar3[0x10] = (u64)(0xffffffffffffffff);
    lVar5 = puVar3[6];
    *(u32 *)(puVar3 + 0x11) = *(u32 *)(lVar5 + 8);
    *(u32 *)((s64)puVar3 + 0x8c) = 0xffffffff;
    if (*(char *)(lVar5 + 0x1c) != '\0') {
    uVar4 = *(u32 *)(lVar5 + 0xc);
    }
    *(u32 *)(puVar3 + 0x12) = uVar4;
    *(u8 *)((s64)puVar3 + 0x94) = 0;
    *(u32 *)(puVar3 + 0x13) = 0x7f7fffff;
    puVar3[0x14] = (u64)(0);
    puVar3[0x15] = (u64)(0);
    return puVar3;
}
