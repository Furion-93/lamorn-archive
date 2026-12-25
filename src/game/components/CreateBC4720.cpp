// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017C9060[] __asm__("g_71017C9060");
extern "C" void F_71000A462C() __asm__("Fn_71000A462C");
extern "C" void F_7100314454() __asm__("Fn_7100314454");
extern "C" void F_7100BF0EAC() __asm__("Fn_7100BF0EAC");
extern u8 D_71013C0168[] __asm__("g_71013C0168");

void* CreateComponentBC4720(ComponentCreateDesc* desc);  // 0x7100BC4720

// 0x7100BC4720
void* CreateComponentBC4720(ComponentCreateDesc* desc) {
    u32 uVar5;
    u64* puVar4 = (u64*)ComponentAlloc(desc->arena, 0x1c0);
    new (puVar4) Component(desc);
    *puVar4 = (u64)(G_71017C9060);
    puVar4[8] = (u64)(0);
    puVar4[9] = (u64)(0);
    puVar4[10] = (u64)(0);
    puVar4[0xb] = (u64)(0);
    puVar4[0x22] = (u64)(0);
    puVar4[0xc] = (u64)(0);
    puVar4[0xd] = (u64)(puVar4);
    puVar4[0xe] = (u64)((u64)F_7100314454);
    puVar4[0xf] = (u64)(0);
    puVar4[0x10] = (u64)(0);
    puVar4[0x11] = (u64)(0);
    puVar4[0x12] = (u64)(0);
    puVar4[0x13] = (u64)(0);
    puVar4[0x14] = (u64)(0);
    puVar4[0x15] = (u64)(puVar4);
    puVar4[0x16] = (u64)((u64)F_71000A462C);
    puVar4[0x17] = (u64)(0);
    puVar4[0x18] = (u64)(0);
    puVar4[0x19] = (u64)(0);
    puVar4[0x1a] = (u64)(0);
    puVar4[0x1b] = (u64)(0);
    puVar4[0x1c] = (u64)(0);
    puVar4[0x1d] = (u64)(puVar4);
    puVar4[0x20] = (u64)(0);
    puVar4[0x21] = (u64)(0);
    puVar4[0x1e] = (u64)((u64)F_7100BF0EAC);
    puVar4[0x1f] = (u64)(0);
    __builtin_memcpy((void*)(puVar4 + 0x23),D_71013C0168,0x30);
    *(u32 *)((s64)puVar4 + 0x15c) = 0;
    *(u64 *)((s64)puVar4 + 0x154) = 0;
    *(u8 *)((s64)puVar4 + 0x18c) = 0;
    *(u8 *)((s64)puVar4 + 0x194) = 0;
    *(u8 *)(puVar4 + 0x33) = 0;
    *(u32 *)(puVar4 + 0x2a) = 0x3f800000;
    puVar4[0x29] = (u64)(0x3f8000003f800000);
    puVar4[0x2e] = (u64)(0xd368d4a5d368d4a5);
    puVar4[0x2c] = (u64)(0x5368d4a55368d4a5);
    puVar4[0x2d] = (u64)(0xd368d4a55368d4a5);
    *(u32 *)(puVar4 + 0x2f) = 0x3f800000;
    *(u64 *)((s64)puVar4 + 0x19c) = 0x3f800000ffffffff;
    *(u32 *)((s64)puVar4 + 0x1a4) = *(u32 *)(puVar4[6] + 0x44);
    uVar5 = *(u32 *)(puVar4[6] + 0x48);
    *(u16 *)((s64)puVar4 + 0x1ac) = 0;
    *(u32 *)(puVar4 + 0x35) = uVar5;
    return puVar4;
    return puVar4;
}
