// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_7101A9C000[] __asm__("g_7101A9C000");
extern f32 G_7101A9C738 __asm__("g_7101A9C738");
extern u8 G_7101A9C740[] __asm__("g_7101A9C740");
extern u8 G_7101A9C748[] __asm__("g_7101A9C748");
Floats3f Fn_71006CE1E4(void*, void*, u64, f32, f32, f32) __asm__("Fn_71006CE1E4");
Floats3f Fn_710081B918(void*, void*, void*, void*, f32) __asm__("Fn_710081B918");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj6CE338 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 Init6CE338(Obj6CE338* self, u8* a1, u8* a2, u8* a3);

// 0x71006CE338
u32 Init6CE338(Obj6CE338* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    u8 t0 = __atomic_load_n((u8*)(G_7101A9C740), __ATOMIC_ACQUIRE);
    void* m5;
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101A9C740);
        void* m2;
        if ((u32)r0 == 0) {
            m2 = self;
        } else {
            f32 v1 = At<f32>((u8*)self->mUnk30, 0x50);
            G_7101A9C738 = v1 * v1;
            Fn___cxa_guard_release(G_7101A9C740);
            m2 = self;
        }
        m5 = m2;
    } else {
        m5 = self;
    }
    u8 t2 = __atomic_load_n((u8*)(G_7101A9C748 + 0x8), __ATOMIC_ACQUIRE);
    if ((((u32)t2 >> 0) & 1) == 0) {
        u64 r2 = Fn___cxa_guard_acquire(G_7101A9C748 + 0x8);
        if ((u32)r2 != 0) {
            At<f32>(G_7101A9C748, 0) = At<f32>(At<u8*>(m5, 0x30), 0x4C);
            Fn___cxa_guard_release(G_7101A9C748 + 0x8);
        }
    }
    f32 t3 = At<f32>(m5, 0x178) + -180.0f;
    f32 v5 = G_71013BEEAC;
    f32 t4 = __builtin_fabsf(t3);
    u32 m19;
    f32 m17;
    f32 m18;
    if (!(t4 < v5)) {
        u8* t5 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v7 = At<u8*>(At<u8*>(t5, 0), 0x20);
        u32 m12;
        f32 m10;
        f32 m11;
        if (v7 == 0) {
            m12 = 0;
            m10 = t4;
            m11 = v5;
        } else {
            Floats3f r4 = Fn_71006CE1E4(m5, a1, (u64)At<u32>(m5, 0x17C), t4, v5, 0.0f);
            u8* v9 = At<u8*>(v7, 0x38);
            At<f32>(loc8, 0xC) = r4.f0;
            At<f32>(loc8, 0x10) = r4.f1;
            At<f32>(loc8, 0x14) = r4.f2;
            NormalizedSafe(loc8, loc8 + 0xC);
            Floats3f r6 = Fn_710081B918(m5, a1, v9 + 0x3C, loc8, At<f32>(G_7101A9C748, 0));
            At<f32>(a3, 0) = r6.f0;
            At<f32>(a3, 0x4) = r6.f1;
            At<f32>(a3, 0x8) = r6.f2;
            u8* v11 = At<u8*>(v7, 0x38);
            f32 v12 = At<f32>(v11, 0x3C);
            f32 t6 = At<f32>(v11, 0x40) - r6.f1;
            f32 t7 = v12 - r6.f0;
            f32 v14 = At<f32>(v11, 0x44);
            [[gnu::nodebug]] f32 t8 = t6 * t6;
            f32 t9 = v14 - r6.f2;
            f32 t11 = __builtin_elementwise_fma(t9, t9, __builtin_elementwise_fma(t7, t7, t8));
            At<f32>(a2, 0) = t11;
            f32 v15 = G_7101A9C738;
            m12 = t11 >= v15;
            m10 = t11;
            m11 = v15;
        }
        m19 = m12;
        m17 = m10;
        m18 = m11;
    } else {
        m19 = 0;
        m17 = t4;
        m18 = v5;
    }
    return m19;
}
