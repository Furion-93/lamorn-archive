// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71012C5B80[] __asm__("g_71012C5B80");
extern u8 G_71012C5C20[] __asm__("g_71012C5C20");
extern const f64 G_71013BF428 __asm__("g_71013BF428");
extern u8 G_7101A6B128[] __asm__("g_7101A6B128");
extern u32 G_7101A6C3E8 __asm__("g_7101A6C3E8");
extern u8 G_7101A6C3EC __asm__("g_7101A6C3EC");
extern u8 G_7101A6C3F0[] __asm__("g_7101A6C3F0");
extern u64 G_7101A74308 __asm__("g_7101A74308");
extern u64 G_7101A74310 __asm__("g_7101A74310");
extern u32 G_7101A74318 __asm__("g_7101A74318");
extern u32 G_7101A7431C __asm__("g_7101A7431C");
extern u32 G_7101A74320 __asm__("g_7101A74320");
extern u32 G_7101A74324 __asm__("g_7101A74324");
extern u32 G_7101A74328 __asm__("g_7101A74328");
extern u32 G_7101A7432C __asm__("g_7101A7432C");
extern u32 G_7101A74330 __asm__("g_7101A74330");
extern u32 G_7101A74334 __asm__("g_7101A74334");
extern u32 G_7101A74338 __asm__("g_7101A74338");
extern u32 G_7101A7433C __asm__("g_7101A7433C");
extern u32 G_7101A74340 __asm__("g_7101A74340");
extern u32 G_7101A74344 __asm__("g_7101A74344");
extern u32 G_7101A74348 __asm__("g_7101A74348");
extern u32 G_7101A7434C __asm__("g_7101A7434C");
extern u32 G_7101A74350 __asm__("g_7101A74350");
extern u32 G_7101A74354 __asm__("g_7101A74354");
extern u64 G_7101A74358 __asm__("g_7101A74358");
extern u64 G_7101A74360 __asm__("g_7101A74360");
extern u32 G_7101A74368 __asm__("g_7101A74368");
extern u8 G_7101A7436C[] __asm__("g_7101A7436C") __attribute__((aligned(4)));
extern u8 G_7101A74374[] __asm__("g_7101A74374") __attribute__((aligned(4)));
extern u32 G_7101A7437C __asm__("g_7101A7437C");
extern u64 G_7101A74380 __asm__("g_7101A74380");
extern u64 G_7101A74388 __asm__("g_7101A74388");
extern u32 G_7101A74390 __asm__("g_7101A74390");
extern u8 G_7101A74394[] __asm__("g_7101A74394") __attribute__((aligned(4)));
extern u8 G_7101A7439C[] __asm__("g_7101A7439C") __attribute__((aligned(4)));
extern u8 G_7101A743A4 __asm__("g_7101A743A4");
extern f32 G_7101A743A8 __asm__("g_7101A743A8");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj12CC250 {
    u8 mData[1];
};

u64 Init12CC250(Obj12CC250* self);

// 0x71012CC250
u64 Init12CC250(Obj12CC250* self) {
    G_7101A74318 = 0x0;
    G_7101A74308 = 0xFFFFFFFFFFFFFFFF;
    G_7101A74310 = 0xFFFFFFFFFFFFFFFF;
    G_7101A7431C = 0x54484B41;
    G_7101A74320 = 0x434F4D50;
    G_7101A74324 = 0x54454D50;
    G_7101A74328 = 0x0;
    G_7101A7432C = 0x41435456;
    G_7101A74330 = 0x49435456;
    G_7101A74334 = 0x0;
    G_7101A74338 = 0x41435456;
    G_7101A7433C = 0x49435456;
    G_7101A74340 = 0x5844454C;
    G_7101A74344 = 0x4C414354;
    G_7101A74348 = 0x54414354;
    G_7101A7434C = 0x41434D50;
    G_7101A74350 = 0x49434D50;
    G_7101A74358 = 0x0;
    G_7101A74360 = 0x0;
    G_7101A74354 = 0x69D08E75;
    At<u64>(G_7101A7436C, 0) = 0x0;
    At<u64>(G_7101A74374, 0) = 0x0;
    G_7101A74368 = 0xF1735348;
    G_7101A74380 = 0x0;
    G_7101A7437C = 0x8E3F9FA5;
    G_7101A74388 = 0x0;
    G_7101A74390 = 0x12D934F4;
    At<u64>(G_7101A74394, 0) = 0x0;
    At<u64>(G_7101A7439C, 0) = 0x0;
    u8 t0 = __atomic_load_n((u8*)(G_7101A6C3F0), __ATOMIC_ACQUIRE);
    u64 m12;
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101A6C3F0);
        u64 m6;
        if ((u32)r0 == 0) {
            m6 = r0;
        } else {
            u64 l0 = 0xFFFFFFFFFFFFED40;
            for (;;) {
                u64 t1 = (u64)((u64)(u64)G_7101A6B128 + l0);
                u64 t2 = (u64)(l0 + 0x18ull);
                At<u32>((void*)t1, 0x12C0) = 0x0;
                At<u64>((void*)t1, 0x12C8) = 0x0;
                At<u64>((void*)t1, 0x12D0) = 0x0;
                if ((u64)(l0 + 0x18ull) != 0) {
                    l0 = t2;
                    continue;
                } else {
                    break;
                }
            }
            G_7101A6C3E8 = 0x0;
            G_7101A6C3EC = 0x0;
            u64 r1 = Fn___cxa_guard_release(G_7101A6C3F0);
            m6 = r1;
        }
        m12 = m6;
    } else {
        m12 = (u64)(u64)self;
    }
    u64 v0 = (u64)(s32)G_7101A6C3E8;
    f64 v1 = G_71013BF428;
    u64 t3 = (u64)((u64)(u64)G_7101A6B128 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u);
    u64 t4 = (u64)(G_7101A6B128) + 0x12C4ull;
    At<u8>((void*)t4, 0x0) = 0x0;
    G_7101A743A4 = 0x1;
    v4f t5 = vcombine_f32(vget_low_f32(vrecpeq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u32>((void*)t3, 0x0) = 0x87B5B667;
    At<void*>((void*)t3, 0x8) = G_71012C5B80;
    At<void*>((void*)t3, 0x10) = G_71012C5C20;
    u32 v2 = G_7101A6C3E8;
    u32 t6 = (u32)(v2 + 0x1u);
    G_7101A6C3E8 = t6;
    G_7101A743A8 = vgetq_lane_f32(t5, 0);
    return m12;
}
