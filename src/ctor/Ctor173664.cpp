// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100B97E10(void*, f32, f32, f32, f32) __asm__("Fn_7100B97E10");
void Fn_InitE00B1C(void*) __asm__("_Z10InitE00B1CP9ObjE00B1C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");
void Fn_nn_os(u64, u64, u64) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");

struct Obj173664 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x406C];
    u64 mUnk4078;  // 0x4078
    u64 mUnk4080;  // 0x4080
    u64 mUnk4088;  // 0x4088
    u8 mPad4090[0x38];
    u64 mUnk40C8;  // 0x40C8
    u64 mUnk40D0;  // 0x40D0
    u64 mUnk40D8;  // 0x40D8
    u64 mUnk40E0;  // 0x40E0
    u64 mUnk40E8;  // 0x40E8
    u64 mUnk40F0;  // 0x40F0
    u64 mUnk40F8;  // 0x40F8
    void* mUnk4100;  // 0x4100
    u64 mUnk4108;  // 0x4108
    u64 mUnk4110;  // 0x4110
    u64 mUnk4118;  // 0x4118
    u8 mPad4120[0x1A070];
    u32 mUnk1E190;  // 0x1E190
    u8 mPad1E194[0x1C06A];
    u16 mUnk3A1FE;  // 0x3A1FE
    u8 mPad3A200[0x2];
    u16 mUnk3A202;  // 0x3A202
};

void Fn_7100173664(Obj173664* self) __asm__("Fn_7100173664");

// 0x7100173664
void Fn_7100173664(Obj173664* self) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc2C[0x4];
    self->mUnk00 = 0x3C8888893C888889;
    self->mUnk08 = 0x800;
    u64 t0 = (u64)((u64)(u64)self + 0x4048ull);
    At<u32>((void*)t0, 0x0) = 0x0;
    self->mUnk4078 = 0x0;
    self->mUnk4080 = 0x0;
    u64 t1 = (u64)((u64)(u64)self + 0x404Cull);
    Fn_memset((u8*)self + 0x10, 0x0, 0x4035);
    self->mUnk4088 = t1;
    u64 t2 = (u64)((u64)(u64)self + 0x409Cull);
    At<u32>((void*)t0, 0x48) = 0x0;
    self->mUnk40D8 = t2;
    u64 t3 = (u64)((u64)(u64)self + 0x40E0ull);
    At<u8>((void*)t0, 0x4C) = 0x0;
    At<u32>((void*)t0, 0x50) = 0x0;
    self->mUnk40C8 = 0x0;
    self->mUnk40D0 = 0x0;
    self->mUnk40E0 = 0x0;
    self->mUnk40E8 = 0x0;
    self->mUnk40F0 = 0x0;
    self->mUnk40F8 = 0x0;
    Fn_nn_os(t3, 0x1, 0x0);
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x10) = G_710179FB90;
    At<void*>((void*)r2, 0x0) = G_710179F8C0;
    self->mUnk4100 = (u8*)r2 + 0x10;
    self->mUnk4108 = r2;
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t9;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        Floats4f r3 = ((Floats4f (*)(u64))v2)(v0);  // cold
        m4 = r3.f0;  // cold
        m5 = r3.f1;  // cold
        m6 = r3.f2;  // cold
        m7 = r3.f3;  // cold
    } else {
        m4 = JUNK_S(0);
        m5 = JUNK_S(1);
        m6 = JUNK_S(2);
        m7 = JUNK_S(3);
    }
    At<u32>(loc2C, 0x0) = 0x0;
    new ((loc0 + 0x0)) Result(Fn_7100B97E10((loc2C + 0x0), m4, m5, m6, m7));
    u64 v3 = At<u64>(loc0, 0x0);
    u64 v4 = At<u64>(loc0, 0x8);
    self->mUnk4110 = v3;
    self->mUnk4118 = v4;
    At<u64>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(loc0, 0x8);
    u32 m16;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m16 = t17;
    if ((s32)m16 <= (s32)0x0u) {
        u64 v6 = At<u64>(loc0, 0x8);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    At<u32>((void*)t0, 0xD8) = 0x0;
    Fn_InitE00B1C((u8*)self + 0x1E128);
    self->mUnk1E190 = 0x0;
    Fn_InitE00B1C((u8*)self + 0x38198);
    Fn_memset((u8*)self + 0x39200, 0x0, 0x1002);
    self->mUnk3A202 = 0x7FF;
    Fn_memset((u8*)self + 0x38200, 0x0, 0x1000);
    u64 l0 = 0x0;
    for (;;) {
        u64 t20 = (u64)((u8*)self + 0x39200) + (l0 << 1);
        At<u16>((void*)t20, 0x0) = (u16)(u32)(u64)((u64)l0 + 0x1);
        if ((u64)((u64)l0 + 0x1) != 0x7FFull) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    self->mUnk3A1FE = 0xFFFF;
}
