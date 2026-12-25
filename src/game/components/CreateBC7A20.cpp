// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017BED40[] __asm__("g_71017BED40");
extern "C" void F_71000C39B0() __asm__("Fn_71000C39B0");
extern u8 D_71013C0168[] __asm__("g_71013C0168");

void* CreateComponentBC7A20(ComponentCreateDesc* desc);  // 0x7100BC7A20

// 0x7100BC7A20
void* CreateComponentBC7A20(ComponentCreateDesc* desc) {
    u8 uVar3;
    u64* puVar5 = (u64*)ComponentAlloc(desc->arena, 0x140);
    new (puVar5) Component(desc);
    puVar5[0x10] = (u64)(0);
    puVar5[8] = (u64)(0);
    puVar5[9] = (u64)(0);
    puVar5[10] = (u64)(0);
    puVar5[0xb] = (u64)(0);
    puVar5[0xc] = (u64)(0);
    puVar5[0xd] = (u64)(puVar5);
    *puVar5 = (u64)(G_71017BED40);
    puVar5[0xe] = (u64)((u64)F_71000C39B0);
    puVar5[0xf] = (u64)(0);
    uVar3 = *(u8 *)(puVar5[6] + 0x40);
    *(u16 *)((s64)puVar5 + 0x89) = 0;
    *(u8 *)((s64)puVar5 + 0x8b) = 0;
    *(u8 *)(puVar5 + 0x11) = uVar3;
    __builtin_memcpy((void*)((s64)puVar5 + 0x8c),D_71013C0168,0x30);
    *(u64 *)((s64)puVar5 + 0xbc) = 0;
    *(u32 *)((s64)puVar5 + 0xc4) = 0;
    __builtin_memcpy((void*)(puVar5 + 0x19),D_71013C0168,0x30);
    puVar5[0x1f] = (u64)(0);
    *(u32 *)(puVar5 + 0x20) = 0;
    puVar5[0x25] = (u64)(0);
    *(u32 *)(puVar5 + 0x26) = 0;
    puVar5[0x21] = (u64)(0);
    puVar5[0x22] = (u64)(0);
    puVar5[0x23] = (u64)(0);
    puVar5[0x24] = (u64)(0);
    return puVar5;
    return puVar5;
}
