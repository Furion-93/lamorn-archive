// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710053EFD0[] __asm__("g_710053EFD0");
extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_7100C838A0[] __asm__("g_7100C838A0");
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101887C08[] __asm__("g_7101887C08");
extern u8 G_7101887C10[] __asm__("g_7101887C10");
extern u8 G_710188D9C8[] __asm__("g_710188D9C8") __attribute__((aligned(8)));
extern u8 G_710188D9E0[] __asm__("g_710188D9E0") __attribute__((aligned(8)));
extern u8 G_710199BA04[] __asm__("g_710199BA04") __attribute__((aligned(4)));
extern u8 G_710199BA08[] __asm__("g_710199BA08") __attribute__((aligned(8)));
extern u8 G_710199BA0C[] __asm__("g_710199BA0C") __attribute__((aligned(4)));
extern u8 G_710199BA10[] __asm__("g_710199BA10") __attribute__((aligned(8)));
extern u8 G_710199BA14[] __asm__("g_710199BA14") __attribute__((aligned(4)));
extern u8 G_710199BA18[] __asm__("g_710199BA18") __attribute__((aligned(8)));
extern u8 G_710199BA1C[] __asm__("g_710199BA1C") __attribute__((aligned(4)));
extern u8 G_710199BA20[] __asm__("g_710199BA20") __attribute__((aligned(8)));
extern u8 G_710199BA24[] __asm__("g_710199BA24") __attribute__((aligned(4)));
extern u8 G_710199BA28[] __asm__("g_710199BA28") __attribute__((aligned(8)));
extern u8 G_710199BA2C[] __asm__("g_710199BA2C") __attribute__((aligned(4)));
extern u8 G_710199BA30[] __asm__("g_710199BA30") __attribute__((aligned(8)));
extern u8 G_710199BA34[] __asm__("g_710199BA34") __attribute__((aligned(4)));
extern u8 G_710199BA38[] __asm__("g_710199BA38") __attribute__((aligned(8)));
extern u8 G_710199BA3C[] __asm__("g_710199BA3C") __attribute__((aligned(4)));
extern u8 G_710199BA40[] __asm__("g_710199BA40");
extern u8 G_710199BA48[] __asm__("g_710199BA48");
extern u8 G_710199BA50[] __asm__("g_710199BA50") __attribute__((aligned(8)));
extern u8 G_710199BA58[] __asm__("g_710199BA58") __attribute__((aligned(8)));
extern u64 G_710199BA60 __asm__("g_710199BA60");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj114F620 {
    u8 mData[1];
};

u64 Init114F620(Obj114F620* self);

// 0x710114F620
u64 Init114F620(Obj114F620* self) {
    At<u32>(G_710199BA04, 0) = 0x0;
    At<u32>(G_710199BA08, 0) = 0x54484B41;
    At<u32>(G_710199BA0C, 0) = 0x434F4D50;
    At<u32>(G_710199BA10, 0) = 0x54454D50;
    At<u32>(G_710199BA14, 0) = 0x0;
    At<u32>(G_710199BA18, 0) = 0x41435456;
    At<u32>(G_710199BA1C, 0) = 0x49435456;
    At<u32>(G_710199BA20, 0) = 0x0;
    At<u32>(G_710199BA2C, 0) = 0x5844454C;
    At<u32>(G_710199BA30, 0) = 0x4C414354;
    At<u32>(G_710199BA34, 0) = 0x54414354;
    At<u32>(G_710199BA24, 0) = 0x41435456;
    At<u32>(G_710199BA28, 0) = 0x49435456;
    At<u32>(G_710199BA38, 0) = 0x41434D50;
    At<u32>(G_710199BA3C, 0) = 0x49434D50;
    At<u64>(G_710199BA40, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(G_710199BA48, 0) = 0xFFFFFFFFFFFFFFFF;
    u8 t0 = __atomic_load_n((u8*)(G_710188D9E0), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_710188D9E0);  // cold
        if (!((u32)r0 == 0)) {  // cold
            u64 l0 = 0x3E8;  // cold
            u64 l1 = (u64)(u64)G_7101887C10;  // cold
            for (;;) {  // cold
                At<u32>((void*)l1, -0x8) = 0x0;  // cold
                u64 t1 = (u64)(l0 - 0x1ull);  // cold
                At<u64>((void*)l1, 0x0) = 0x0;  // cold
                At<u64>((void*)l1, 0x8) = 0x0;  // cold
                if (l0 != 0x1ull) {  // cold
                    u64 nl0 = t1;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                    l0 = nl0;  // cold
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
    At<u64>(G_710199BA58, 0x10) = 0x0;
    At<u32>((void*)t3, 0x0) = 0xF8771358;
    At<void*>((void*)t3, 0x8) = G_7100C838A0;
    At<void*>((void*)t3, 0x10) = G_710053EFD0;
    u64 t4 = (u64)(G_7101887C08) + 0x5DC0ull;
    u32 v1 = At<u32>((void*)t4, 0x0);
    u32 t5 = (u32)(v1 + 0x1u);
    u64 t6 = (u64)(G_7101887C08) + 0x5DC0ull;
    At<u32>((void*)t6, 0x0) = t5;
    u64 t7 = (u64)(G_7101887C08) + 0x5DC4ull;
    At<u8>((void*)t7, 0x0) = 0x0;
    At<u8>(G_710199BA50, 0) = 0x1;
    At<void*>(G_710199BA58, 0) = G_71013BF994;
    G_710199BA60 = 0x0;
    return Fn_7100015B50(G_710097F080, G_710199BA58, G_71017725E0);
}
