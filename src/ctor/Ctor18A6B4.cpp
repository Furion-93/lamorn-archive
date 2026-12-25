// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018BC200[] __asm__("g_71018BC200") __attribute__((aligned(8)));
extern u8 G_71018BC22C[] __asm__("g_71018BC22C") __attribute__((aligned(4)));
extern u8 G_71018BC230[] __asm__("g_71018BC230") __attribute__((aligned(8)));
extern u8 G_71018BC234[] __asm__("g_71018BC234") __attribute__((aligned(4)));
u64 Fn_71000F5874(u64, void*) __asm__("Fn_71000F5874");
u64 Fn_710018ABC4(void*, void*, f32) __asm__("Fn_710018ABC4");
void Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_EventPoster_Post(u64, u32, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
u64 Fn_Init18AA7C(void*, void*, u32, u32) __asm__("_Z10Init18AA7CP9Obj18AA7Cmmj");

struct Obj18A6B4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x434];
    f32 mUnk484;  // 0x484
};

u64 Init18A6B4(Obj18A6B4* self, u8* a1, f32 f0);

// 0x710018A6B4
u64 Init18A6B4(Obj18A6B4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x10);
    f32 v1 = self->mUnk484;
    At<u64>(frame, 0x0) = 0x0;
    u64 v2 = At<u64>((void*)v0, 0x8);
    f32 t0 = v1 * f0;
    u64 t1 = (u64)((u8*)v2) + 0x7F5D0ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    f32 v4 = At<f32>((void*)v3, 0x54);
    u64 v5 = (u64)Got_7101822E08;
    f32 t2 = -(v4);
    f32 m131;
    u64 m132;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = (u64)((u64)self + 0x84);
    for (;;) {
        u32 v6 = At<u32>((void*)l2, 0x0);
        f32 m122;
        u64 m123;
        if ((u32)(v6 + 0x1u) != 0) {
            u32 v7 = At<u32>((void*)l2, 0x4);
            f32 m113;
            u64 m114;
            if ((u32)(v7 + 0x1u) == 0) {
                m113 = l0;
                m114 = l1;
            } else {
                u64 t3 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
                u64 v8 = At<u64>((void*)t5, 0x0);
                f32 m105;
                u64 m106;
                if (v8 == 0) {
                    m105 = l0;
                    m106 = l1;
                } else {
                    u32 v9 = At<u32>((void*)v8, 0x18);
                    f32 m97;
                    u64 m98;
                    if (v9 != v7) {
                        m97 = l0;
                        m98 = l1;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t6 = (u32)(v10 & 0x6u);
                        f32 m89;
                        u64 m90;
                        if (t6 != 0x2u) {
                            m89 = l0;
                            m90 = l1;
                        } else {
                            u64 v11 = At<u64>((void*)v8, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            u64 r0 = ((u64 (*)(u64, f32, f32))v12)(v8, l0, JUNK_S(1));
                            u64 m82;
                            if ((u32)r0 != 0x38ACAAF1u) {
                                m82 = r0;
                            } else {
                                u32 v13 = (u32)At<u8>((void*)l2, 0x10);
                                u64 m75;
                                if (v13 == 0) {
                                    f32 v14 = At<f32>((void*)l2, 0xC);
                                    f32 t7 = v14 - t0;
                                    At<f32>((void*)l2, 0xC) = t7;
                                    u64 m14;
                                    if (!(t7 <= 0.0f)) {
                                        m14 = r0;
                                    } else {
                                        At<u64>(frame, 0x18) = 0x0;
                                        At<u64>(frame, 0x20) = v5;
                                        u32 v15 = At<u32>(G_71018BC200, 0);
                                        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        Fn_EventPoster_Post(v8, (u64)v15, (frame + 0x18));
                                        ReleaseRefAtWarm1((u8*)frame + 0x20);
                                        u32 v20 = At<u32>((void*)l2, 0x0);
                                        At<u8>((void*)l2, 0x10) = 0x1;
                                        u32 v21 = At<u32>(G_71018BC22C, 0);
                                        u64 r3 = Fn_Init18AA7C(self, a1, (u64)v21, (u64)v20);
                                        m14 = r3;
                                    }
                                    m75 = m14;
                                } else {
                                    f32 v22 = At<f32>((void*)l2, 0x8);
                                    f32 t16 = t0 + v22;
                                    At<f32>((void*)l2, 0x8) = t16;
                                    u64 v23 = self->mUnk30;
                                    u64 v24 = At<u64>((void*)v8, 0x20);
                                    f32 v25 = At<f32>((void*)v23, 0x28);
                                    u64 v26 = At<u64>((void*)v24, 0x38);
                                    f32 v27 = At<f32>((void*)v26, 0x3C);
                                    f32 v28 = At<f32>((void*)v26, 0x44);
                                    f32 t17 = t16 / v25;
                                    [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(t17, 2.0f, -1.0f);
                                    f32 t19 = v4 * t18;
                                    f32 t20 = __builtin_fabsf(v27 - v27);
                                    if (!(t20 < 1.1920928955078125e-07f)) {
                                        goto tail0;
                                    }
                                    {
                                        f32 v29 = At<f32>((void*)v26, 0x40);
                                        f32 t21 = __builtin_fabsf(t19 - v29);
                                        f32 t22 = __builtin_fabsf(v28 - v28);
                                        if (!((t21 < 1.1920928955078125e-07f) ? t22 < 1.1920928955078125e-07f : 0)) {
                                            goto tail0;
                                        }
                                        goto tail1;
                                    }
                                    tail0:;
                                    {
                                        At<f32>((void*)v26, 0xC) = v27;
                                        At<f32>((void*)v26, 0x1C) = t19;
                                        At<f32>((void*)v26, 0x2C) = v28;
                                        u64 v30 = At<u64>((void*)v24, 0x38);
                                        At<f32>((void*)v30, 0x3C) = v27;
                                        At<f32>((void*)v30, 0x40) = t19;
                                        At<f32>((void*)v30, 0x44) = v28;
                                        u64 v31 = At<u64>((void*)v24, 0x178);
                                        if (v31 != 0) {
                                            f32 l3 = v28;
                                            u64 l4 = v31;
                                            for (;;) {
                                                u64 v32 = At<u64>((void*)l4, 0x18);
                                                u64 v33 = At<u64>((void*)l4, 0x20);
                                                u64 v34 = At<u64>((void*)l4, 0x28);
                                                u64 t23 = (u64)(v32 + (u64)((s64)v34 >> 1));
                                                u64 m18;
                                                if ((((u32)v34 >> 0) & 1) == 0) {
                                                    m18 = v33;
                                                } else {
                                                    u64 v35 = At<u64>((void*)t23, 0x0);
                                                    u64 t24 = (u64)((u8*)v35) + v33;
                                                    u64 v36 = At<u64>((void*)t24, 0x0);
                                                    m18 = v36;
                                                }
                                                u64 v37 = At<u64>((void*)l4, 0x10);
                                                f32 r4 = ((f32 (*)(u64, u64, f32, f32, f32, f32))m18)(t23, v24, l3, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                if (v37 == 0) {
                                                    break;
                                                } else {
                                                    f32 nl3 = r4;
                                                    u64 nl4 = v37;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    tail1:;
                                    u64 r5 = Fn_71000F5874(v8, (frame + 0x18));
                                    u64 m69;
                                    if ((((u32)r5 >> 0) & 1) == 0) {
                                        m69 = r5;
                                    } else {
                                        f32 v38 = At<f32>(frame, 0x1C);
                                        u64 m64;
                                        if (v38 >= v4) {
                                            u32 v39 = At<u32>((void*)l2, 0x0);
                                            u32 v40 = At<u32>(G_71018BC230, 0);
                                            Fn_Init18AA7C(self, a1, (u64)v40, (u64)v39);
                                            At<u64>(frame, 0x8) = 0x0;
                                            At<u64>(frame, 0x10) = v5;
                                            u32 v41 = At<u32>(G_71018BC200, 0x4);
                                            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 r7 = Fn_EventPoster_Post(v8, (u64)v41, (frame + 0x8));
                                            u64 v42 = At<u64>(frame, 0x10);
                                            u32 m48;
                                            u32 t30 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m48 = t30;
                                            u64 m53;
                                            if ((s32)m48 <= (s32)0x0u) {
                                                u64 v43 = At<u64>(frame, 0x10);
                                                u64 v44 = At<u64>((void*)v43, 0x0);
                                                u64 v45 = At<u64>((void*)v44, 0x8);
                                                u64 r8 = ((u64 (*)(u64))v45)(v43);
                                                m53 = r8;
                                            } else {
                                                m53 = r7;
                                            }
                                            u64 v46 = self->mUnk30;
                                            u32 v47 = At<u32>((void*)l2, 0x0);
                                            u32 v48 = At<u32>((void*)v46, 0x18);
                                            u32 t33 = (u32)(v48 - 0x1u);
                                            if (v47 == t33) {
                                                At<u32>(frame, 0x0) = 0x1;
                                            }
                                            At<u32>((void*)l2, 0x0) = 0xFFFFFFFF;
                                            m64 = m53;
                                        } else {
                                            if (!(!(v38 >= t2))) {
                                                u32 v49 = (u32)At<u8>((void*)l2, 0x11);
                                                if (!(v49 != 0)) {
                                                    At<u32>(frame, 0x4) = 0x1;
                                                    At<u8>((void*)l2, 0x11) = 0x1;
                                                }
                                            }
                                            m64 = r5;
                                        }
                                        m69 = m64;
                                    }
                                    m75 = m69;
                                }
                                m82 = m75;
                            }
                            m89 = JUNK_S(0);
                            m90 = m82;
                        }
                        m97 = m89;
                        m98 = m90;
                    }
                    m105 = m97;
                    m106 = m98;
                }
                m113 = m105;
                m114 = m106;
            }
            m122 = m113;
            m123 = m114;
        } else {
            m122 = l0;
            m123 = l1;
        }
        if ((u64)((u64)l2 + 0x14) != (u64)((u64)self + 0x444)) {
            f32 nl0 = m122;
            u64 nl1 = m123;
            u64 nl2 = (u64)((u64)l2 + 0x14);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            m131 = m122;
            m132 = m123;
            break;
        }
    }
    u32 v50 = At<u32>(frame, 0x0);
    u64 m159;
    if (((v50 >> 0) & 1) != 0) {
        u32 v51 = At<u32>(G_71018BC234, 0);
        Fn_CEntityComponent_SendState(self, (u64)v51, a1);
        u64 v52 = self->mUnk48;
        u64 m144;
        if (v52 == 0) {
            m144 = v52;
        } else {
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x10);
            u64 r10 = ((u64 (*)(u64, void*, u32))v54)(v52, (u8*)self + 0x40, 0x0);
            m144 = r10;
        }
        m159 = m144;
    } else {
        u32 v55 = At<u32>(frame, 0x4);
        u64 m150;
        if (((v55 >> 0) & 1) != 0) {
            u64 r11 = Fn_710018ABC4(self, a1, m131);
            m150 = r11;
        } else {
            m150 = m132;
        }
        m159 = m150;
    }
    return m159;
}
