// Component factory: the component is placed in the description's arena (heap without one) and
// built with the inlined base constructor. Names are guesses.
#include "game/Component.h"

extern u8 G_71017D7D00[] __asm__("g_71017D7D00");
extern u8 G_71017D7DC8[] __asm__("g_71017D7DC8");
extern "C" void F_7100086F28() __asm__("Fn_7100086F28");
extern "C" void F_7100C3A3F0() __asm__("Fn_7100C3A3F0");
extern "C" void F_7100C3A478() __asm__("Fn_7100C3A478");
extern "C" void F_7100FEDD48() __asm__("Fn_7100FEDD48");
extern u8 D_71013C0168[] __asm__("g_71013C0168");

void* CreateComponentBBD080(ComponentCreateDesc* desc);  // 0x7100BBD080

// 0x7100BBD080
void* CreateComponentBBD080(ComponentCreateDesc* desc) {
    u64 *puVar1;
    u64* puVar5 = (u64*)ComponentAlloc(desc->arena, 0x4c0);
    new (puVar5) Component(desc);
    *puVar5 = (u64)(G_71017D7D00);
    puVar5[8] = (u64)(0);
    puVar5[9] = (u64)(0);
    puVar5[0x22] = (u64)(0);
    puVar5[10] = (u64)(0);
    puVar5[0xb] = (u64)(0);
    *(u32 *)(puVar5 + 0x30) = 0xffffffff;
    puVar5[0xc] = (u64)(0);
    puVar5[0xd] = (u64)(puVar5);
    puVar5[0xe] = (u64)((u64)F_7100086F28);
    puVar5[0xf] = (u64)(0);
    puVar5[0x10] = (u64)(0);
    puVar5[0x11] = (u64)(0);
    puVar5[0x12] = (u64)(0);
    puVar5[0x13] = (u64)(0);
    puVar5[0x14] = (u64)(0);
    puVar5[0x15] = (u64)(puVar5);
    puVar5[0x16] = (u64)((u64)F_7100086F28);
    puVar5[0x17] = (u64)(0);
    puVar5[0x18] = (u64)(0);
    puVar5[0x19] = (u64)(0);
    puVar5[0x1a] = (u64)(0);
    puVar5[0x1b] = (u64)(0);
    puVar5[0x1c] = (u64)(0);
    puVar5[0x1d] = (u64)(puVar5);
    puVar5[0x28] = (u64)(0);
    puVar5[0x29] = (u64)(0);
    puVar5[0x2a] = (u64)(0);
    puVar5[0x2b] = (u64)(0);
    puVar5[0x20] = (u64)(0);
    puVar5[0x21] = (u64)(0);
    puVar5[0x2c] = (u64)(0);
    puVar5[0x2d] = (u64)(puVar5);
    puVar5[0x1e] = (u64)((u64)F_7100C3A3F0);
    puVar5[0x1f] = (u64)(0);
    puVar5[0x2e] = (u64)((u64)F_7100C3A478);
    puVar5[0x2f] = (u64)(0);
    __builtin_memcpy((void*)((s64)puVar5 + 0x184),D_71013C0168,0x30);
    __builtin_memcpy((void*)((s64)puVar5 + 0x1b4),D_71013C0168,0x30);
    __builtin_memcpy((void*)((s64)puVar5 + 0x1e4),D_71013C0168,0x30);
    __builtin_memcpy((void*)((s64)puVar5 + 0x214),D_71013C0168,0x30);
    __builtin_memcpy((void*)((s64)puVar5 + 0x244),D_71013C0168,0x30);
    puVar1 = puVar5 + 0x70;
    puVar5[0x55] = (u64)(0);
    *(u64 *)((s64)puVar5 + 0x274) = 0;
    *(u64 *)((s64)puVar5 + 0x27c) = 0;
    *(u64 *)((s64)puVar5 + 0x2ad) = 0;
    puVar5[0x51] = (u64)(0);
    puVar5[0x52] = (u64)(0);
    *(u32 *)(puVar5 + 0x53) = 0xffffffff;
    *(u32 *)(puVar5 + 0x57) = 0;
    puVar5[0x5a] = (u64)(0);
    puVar5[0x5b] = (u64)(0);
    puVar5[0x54] = (u64)(0);
    puVar5[0x5c] = (u64)(puVar5 + 0x58);
    puVar5[0x5d] = (u64)(0);
    puVar5[0x5e] = (u64)(0);
    puVar5[0x5f] = (u64)(0);
    puVar5[0x60] = (u64)(0);
    puVar5[0x68] = (u64)(G_71017D7DC8);
    *(u32 *)(puVar5 + 0x80) = 0;
    puVar5[0x7f] = (u64)(0);
    puVar5[0x7e] = (u64)(0);
    puVar5[0x7d] = (u64)(0);
    puVar5[0x7c] = (u64)(0);
    puVar5[0x7b] = (u64)(0);
    puVar5[0x7a] = (u64)(0);
    puVar5[0x79] = (u64)(0);
    __builtin_memset((void*)(puVar1),0,0x41);
    puVar5[0x72] = (u64)(puVar1);
    puVar5[0x70] = (u64)(puVar1);
    puVar5[0x74] = (u64)(puVar1);
    puVar5[0x73] = (u64)(puVar1);
    puVar5[0x71] = (u64)(puVar5 + 0x68);
    puVar5[0x88] = (u64)(0);
    puVar5[0x89] = (u64)(0);
    puVar5[0x8a] = (u64)(0);
    puVar5[0x8b] = (u64)(0);
    puVar5[0x8c] = (u64)(0);
    puVar5[0x8d] = (u64)(puVar5);
    puVar5[0x8e] = (u64)((u64)F_7100FEDD48);
    puVar5[0x8f] = (u64)(0);
    *(u32 *)(puVar5 + 0x90) = 0;
    return puVar5;
    return puVar5;
}
