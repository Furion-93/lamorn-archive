// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D7910[] __asm__("g_71017D7910");
extern "C" void F_71005F90BC() __asm__("Fn_71005F90BC");

void* CreateComponentBC0FA0(ComponentCreateDesc* desc);  // 0x7100BC0FA0

// 0x7100BC0FA0
void* CreateComponentBC0FA0(ComponentCreateDesc* desc) {
    bool bVar3;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0xc0);
    new (puVar4) Component(desc);
    bVar3 = false;
    *(u8 *)((s64)puVar4 + 0xac) = 0;
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    *puVar4 = (u64)(G_71017D7910);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    puVar4[0xe] = (u64)((u64)F_71005F90BC);
    puVar4[0xf] = (u64)(0);
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)(0xffffffffffffffff);
    puVar4[0x14] = (u64)(0xffffffffffffffff);
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0xffffffffffffffff);
    if (*(char *)(puVar4[6] + 0x20) != '\0') {
    bVar3 = *(char *)(puVar4[6] + 0x21) != '\0';
    }
    *(bool *)(puVar4 + 0x16) = bVar3;
    *(u8 *)((s64)puVar4 + 0xb1) = 0;
    return puVar4;
}
