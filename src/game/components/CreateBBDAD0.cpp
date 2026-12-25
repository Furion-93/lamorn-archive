// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017DBA00[] __asm__("g_71017DBA00");
extern "C" void F_7100C46B94() __asm__("Fn_7100C46B94");

void* CreateComponentBBDAD0(ComponentCreateDesc* desc);  // 0x7100BBDAD0

// 0x7100BBDAD0
void* CreateComponentBBDAD0(ComponentCreateDesc* desc) {
    u64 *puVar1;
    u64 *plVar5;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x2c0);
    new (puVar4) Component(desc);
    puVar4[0xe] = (u64)((u64)F_7100C46B94);
    puVar4[0xf] = (u64)(0);
    *puVar4 = (u64)(G_71017DBA00);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[0x48] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    *(u32 *)(puVar4 + 0x1a) = 0;
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    *(u32 *)(puVar4 + 0x54) = 0;
    puVar4[0x11] = (u64)(0);
    puVar4[0x12] = (u64)(0);
    puVar4[0x53] = (u64)(0);
    puVar4[0x52] = (u64)(0);
    puVar4[0x51] = (u64)(0);
    puVar4[0x50] = (u64)(0);
    puVar4[0x4f] = (u64)(0);
    puVar4[0x4e] = (u64)(0);
    puVar4[0x4d] = (u64)(0);
    puVar4[0x39] = (u64)(puVar4 + 0x3e);
    puVar4[0x20] = (u64)(puVar4 + 0x25);
    plVar5 = puVar4 + 0x1b;
    *plVar5 = (s64)(puVar4 + 0x20);
    puVar4[0x3e] = (u64)(puVar4 + 0x43);
    puVar4[0x25] = (u64)(puVar4 + 0x2a);
    puVar4[0x10] = (u64)(0);
    puVar4[0x43] = (u64)(puVar4 + 0x48);
    puVar1 = puVar4 + 0x18;
    puVar4[0x2a] = (u64)(puVar4 + 0x2f);
    puVar4[0x55] = (u64)(puVar4 + 0x10);
    puVar4[0x2f] = (u64)(puVar4 + 0x34);
    puVar4[0x19] = (u64)(puVar1);
    puVar4[0x34] = (u64)(puVar4 + 0x39);
    puVar4[0x13] = (u64)(0);
    puVar4[0x14] = (u64)(plVar5);
    puVar4[0x15] = (u64)(plVar5);
    puVar4[0x16] = (u64)(puVar1);
    puVar4[0x17] = (u64)(puVar1);
    puVar4[0x18] = (u64)(puVar1);
    *(u8 *)(puVar4 + 0x56) = *(u8 *)(puVar4[6] + 100);
    return puVar4;
}
