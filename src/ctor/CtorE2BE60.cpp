// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100E2B790[] __asm__("g_7100E2B790");
extern u8 Vtable_71013A6BBA[] __asm__("g_71013A6BBA");  // "STUB"
extern u8 G_71013BC6E3[] __asm__("g_71013BC6E3");
extern u8 G_71013CEDF4[] __asm__("g_71013CEDF4");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 gNamedExtra[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_71018749F0[] __asm__("g_71018749F0") __attribute__((aligned(8)));
void RegisterExitHandler(void*, u64, void*) __asm__("Fn_7100015B50");
void StaticNamedInit(void*, void*, u32, u32, u64) __asm__("Fn_710011235C");
u64 Fn_710082C110() __asm__("Fn_710082C110");
u64 Fn_7100B478C0() __asm__("Fn_7100B478C0");
u64 Fn_7100E2C470() __asm__("Fn_7100E2C470");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjE2BE60;

void InitE2BE60(ObjE2BE60* self);

// 0x7100E2BE60
void InitE2BE60(ObjE2BE60* self) {
    At<void*>(G_71018749F0, 0) = Vtable_71013A6BBA;
    At<u64>(G_71018749F0, 0x8) = 0;
    At<u64>(G_71018749F0, 0x10) = 4;
    At<void*>(G_71018749F0, 0x18) = G_71013BC6E3;
    At<u64>(G_71018749F0, 0x20) = 0;
    At<u64>(G_71018749F0, 0x28) = 1;
    At<u32>(G_71018749F0, 0x30) = 8;
    RegisterExitHandler(G_7100E2B790, 0, gDsoHandle);
    u8 t0 = __atomic_load_n((u8*)(G_71018749F0 + 0xD8), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r1 = Fn___cxa_guard_acquire(G_71018749F0 + 0xD8);  // cold
        if ((u32)r1 != 0) {  // cold
            StaticNamedInit(G_71018749F0 + 0xB8, G_71013CEDF4, 1, 0, At<u64>(gNamedExtra, 0));  // cold
            Fn___cxa_guard_release(G_71018749F0 + 0xD8);  // cold
        }
    }
    u64 v1 = At<u64>(G_71018749F0, 0xB8);
    u64 v2 = At<u64>(G_71018749F0, 0xC0);
    At<u64>(G_71018749F0, 0x38) = v1;
    At<u64>(G_71018749F0, 0x40) = v2;
    u64 v3 = At<u64>(G_71018749F0, 0xC8);
    u64 v4 = At<u64>(G_71018749F0, 0xD0);
    At<u64>(G_71018749F0, 0x48) = v3;
    At<u64>(G_71018749F0, 0x50) = v4;
    u64 r4 = Fn_7100E2C470();
    u64 v5 = At<u64>(r4, 0x10);
    u64 v6 = At<u64>(r4, 0x18);
    u64 v7 = At<u64>(r4, 0);
    u64 v8 = At<u64>(r4, 0x8);
    At<u64>(G_71018749F0, 0x68) = v5;
    At<u64>(G_71018749F0, 0x70) = v6;
    At<u64>(G_71018749F0, 0x58) = v7;
    At<u64>(G_71018749F0, 0x60) = v8;
    u64 r5 = Fn_7100B478C0();
    u64 v9 = At<u64>(r5, 0x10);
    u64 v10 = At<u64>(r5, 0x18);
    u64 v11 = At<u64>(r5, 0);
    u64 v12 = At<u64>(r5, 0x8);
    At<u64>(G_71018749F0, 0x88) = v9;
    At<u64>(G_71018749F0, 0x90) = v10;
    At<u64>(G_71018749F0, 0x78) = v11;
    At<u64>(G_71018749F0, 0x80) = v12;
    u64 r6 = Fn_710082C110();
    u64 v13 = At<u64>(r6, 0x10);
    u64 v14 = At<u64>(r6, 0x18);
    u64 v15 = At<u64>(r6, 0);
    u64 v16 = At<u64>(r6, 0x8);
    At<u64>(G_71018749F0, 0xA8) = v13;
    At<u64>(G_71018749F0, 0xB0) = v14;
    At<u64>(G_71018749F0, 0x98) = v15;
    At<u64>(G_71018749F0, 0xA0) = v16;
}
