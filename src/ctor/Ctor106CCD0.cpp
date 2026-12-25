// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_710098B850[] __asm__("g_710098B850");
extern u8 G_7100A15440[] __asm__("g_7100A15440");
extern u8 G_71013A0D24[] __asm__("g_71013A0D24");  // "Unknown_damage_property"
extern u8 G_71013AD306[] __asm__("g_71013AD306");  // "Unknown_attack_type"
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101887C08[] __asm__("g_7101887C08");
extern u8 G_7101887C10[] __asm__("g_7101887C10");
extern u8 G_710188D9C8[] __asm__("g_710188D9C8") __attribute__((aligned(8)));
extern u8 G_710188D9E0[] __asm__("g_710188D9E0") __attribute__((aligned(8)));
extern u8 G_7101976868[] __asm__("g_7101976868") __attribute__((aligned(8)));
extern u8 G_710197686C[] __asm__("g_710197686C") __attribute__((aligned(4)));
extern u8 G_7101976870[] __asm__("g_7101976870") __attribute__((aligned(8)));
extern u8 G_7101976874[] __asm__("g_7101976874") __attribute__((aligned(4)));
extern u8 G_7101976878[] __asm__("g_7101976878") __attribute__((aligned(8)));
extern u8 G_710197687C[] __asm__("g_710197687C") __attribute__((aligned(4)));
extern u8 G_7101976880[] __asm__("g_7101976880") __attribute__((aligned(8)));
extern u8 G_7101976884[] __asm__("g_7101976884") __attribute__((aligned(4)));
extern u8 G_7101976888[] __asm__("g_7101976888") __attribute__((aligned(8)));
extern u8 G_710197688C[] __asm__("g_710197688C") __attribute__((aligned(4)));
extern u8 G_7101976890[] __asm__("g_7101976890") __attribute__((aligned(8)));
extern u8 G_7101976894[] __asm__("g_7101976894") __attribute__((aligned(4)));
extern u8 G_7101976898[] __asm__("g_7101976898") __attribute__((aligned(8)));
extern u8 G_710197689C[] __asm__("g_710197689C") __attribute__((aligned(4)));
extern u8 G_71019768A0[] __asm__("g_71019768A0") __attribute__((aligned(8)));
extern u8 G_71019768A4[] __asm__("g_71019768A4") __attribute__((aligned(4)));
extern u8 G_71019768A8[] __asm__("g_71019768A8") __attribute__((aligned(8)));
extern u8 G_71019768C0[] __asm__("g_71019768C0") __attribute__((aligned(8)));
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj106CCD0 {
    u8 mData[1];
};

u64 Init106CCD0(Obj106CCD0* self);

// 0x710106CCD0
u64 Init106CCD0(Obj106CCD0* self) {
    At<u32>(G_7101976868, 0) = 0x0;
    At<u32>(G_710197686C, 0) = 0x54484B41;
    At<u32>(G_7101976870, 0) = 0x434F4D50;
    At<u32>(G_7101976874, 0) = 0x54454D50;
    At<u32>(G_7101976878, 0) = 0x0;
    At<u32>(G_710197687C, 0) = 0x41435456;
    At<u32>(G_7101976880, 0) = 0x49435456;
    At<u32>(G_7101976890, 0) = 0x5844454C;
    At<u32>(G_7101976894, 0) = 0x4C414354;
    At<u32>(G_7101976898, 0) = 0x54414354;
    At<u32>(G_7101976888, 0) = 0x41435456;
    At<u32>(G_710197688C, 0) = 0x49435456;
    At<u32>(G_710197689C, 0) = 0x41434D50;
    At<u32>(G_7101976884, 0) = 0x0;
    At<u32>(G_71019768A0, 0) = 0x49434D50;
    u8 t0 = __atomic_load_n((u8*)(G_710188D9E0), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_710188D9E0);  // cold
        if (!((u32)r0 == 0)) {  // cold
            u8* l1 = (u8*)((u64)(u64)G_7101887C10);  // cold
            u8* e0 = (u8*)((u64)(l1 + (0x3E8) * 0x18));
            for (;;) {  // cold
                At<u32>(l1, -0x8) = 0x0;  // cold
                At<u64>(l1, 0x0) = 0x0;  // cold
                At<u64>(l1, 0x8) = 0x0;  // cold
                u8* nl1 = l1 + 0x18;
                if (nl1 != e0) {  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            At<u32>(G_710188D9C8, 0) = 0x0;  // warm 1
            At<u8>(G_710188D9C8, 0x4) = 0x0;  // warm 1
            At<u32>(G_710188D9C8, 0x10) = 0x0;  // warm 1
            Fn___cxa_guard_release(G_710188D9E0);  // warm 1
        }
    }
    u64 t2 = (u64)(G_7101887C08) + 0x5DC0ull;
    u64 v0 = (u64)(s32)At<u32>((void*)t2, 0x0);
    u64 t3 = (u64)((u64)(u64)G_7101887C08 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u);
    u64 t4 = (u64)(G_7101887C08) + 0x5DC4ull;
    At<u8>((void*)t4, 0x0) = 0x0;
    At<u32>((void*)t3, 0x0) = 0xC1CB7111;
    u64 t5 = (u64)(G_7101887C08) + 0x5DC0ull;
    u32 v1 = At<u32>((void*)t5, 0x0);
    u32 t6 = (u32)(v1 + 0x1u);
    u64 t7 = (u64)(G_7101887C08) + 0x5DC0ull;
    At<u32>((void*)t7, 0x0) = t6;
    At<u8>(G_71019768A4, 0) = 0x1;
    At<void*>((void*)t3, 0x8) = G_7100A15440;
    At<void*>((void*)t3, 0x10) = G_710098B850;
    At<void*>(G_71019768A8, 0) = G_71013AD306;
    At<u64>(G_71019768A8, 0x8) = 0x0;
    At<u64>(G_71019768A8, 0x10) = 0x13;
    Fn_7100015B50(G_710097F080, G_71019768A8, G_71017725E0);
    At<void*>(G_71019768C0, 0) = G_71013A0D24;
    At<u64>(G_71019768C0, 0x8) = 0x0;
    At<u64>(G_71019768C0, 0x10) = 0x17;
    return Fn_7100015B50(G_710097F080, G_71019768C0, G_71017725E0);
}
