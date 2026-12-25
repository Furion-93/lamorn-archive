// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M (behaviour checked): equiv 0 different at 98/97 %, 68 inputs; only note is s2 at Fn_71000615D0
// (the original leaves the epsilon there; neither it nor its callees read s2).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71017B3A58[] __asm__("g_71017B3A58");
void Fn_71001220A8(u64, u64, void*, void*, void*, f32) __asm__("Fn_71001220A8");
void Fn_GrowPtrArrayA59D74(void*) __asm__("_Z18GrowPtrArrayA59D74P14PtrArrayA59D74");

struct Obj121D80 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Init121D80(Obj121D80* self, u8* a1, u8* a2, f32 f0);

// 0x7100121D80
u32 Init121D80(Obj121D80* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(self, 0x2C);
    f32 v1 = self->mUnk30;
    f32 t0 = __builtin_elementwise_fma(f0, v1, v0);
    f32 t1 = t0 * 1024.0f;
    f32 t2 = t1 + 0.5f;
    f32 t3 = __builtin_floorf(t2);
    f32 t4 = t3 * 0.0009765625f;
    f32 v2 = self->mUnk34;
    At<f32>(self, 0x2C) = t4;
    f32 m10;
    if (!(t4 < v2)) {
        u32 v3 = (u32)self->mUnk3C;
        f32 m4;
        if (v3 == 0) {
            At<f32>(self, 0x2C) = v2;
            m4 = v2;
        } else {
            f32 t5 = t4 / v2;
            u32 v4 = self->mUnk38;
            f32 t6 = __builtin_floorf(t5);
            u32 t7 = (u32)(__builtin_floorf(t5) != __builtin_floorf(t5) ? 0 : __builtin_floorf(t5) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t5) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t5));
            f32 t8 = t5 - t6;
            u32 t9 = (u32)(v4 + t7);
            f32 t10 = v2 * t8;
            self->mUnk38 = t9;
            f32 t11 = t10 * 1024.0f;
            f32 t12 = t11 + 0.5f;
            f32 t13 = __builtin_floorf(t12);
            f32 t14 = t13 * 0.0009765625f;
            f32 v5 = G_71013BEEAC;
            f32 t15 = __builtin_fabsf(t14 - v2);
            At<f32>(self, 0x2C) = t14;
            m4 = t14;
            if (t15 < v5) {
                At<f32>(self, 0x2C) = 0.0f;
                m4 = 0.0f;
            }
        }
        m10 = m4;
    } else {
        m10 = t4;
    }
    u32 v6 = self->mUnk40;
    f32 m86;
    u64 m87;
    void* m91;
    void* m89;
    if (v6 == 0) {
        u32 v7 = self->mUnk18;
        f32 m64;
        u64 m65;
        void* m69;
        void* m67;
        if (((v7 >> 12) & 1) != 0) {
            m64 = m10;
            m65 = (u64)(u64)self;
            m69 = a1;
            m67 = a2;
        } else {
            f32 m42;
            u64 m43;
            void* m47;
            void* m45;
            if (!(m10 == v2)) {
                m42 = m10;
                m43 = (u64)(u64)self;
                m47 = a1;
                m45 = a2;
            } else {
                u32 t16 = (u32)(v7 | 0x1000u);
                self->mUnk18 = t16;
                u64 v8 = (u64)(s16)At<u16>(a2, 0x0);
                u64 m13;
                if (v8 == 0) {
                    m13 = 0x0;
                } else {
                    u64 v9 = At<u64>(a2, 0x8);
                    u64 t17 = (u64)(v9 + (v8 << 3));
                    u64 v10 = At<u64>((void*)t17, -0x8);
                    m13 = v10;
                }
                u32 v11 = (u32)(s16)At<u16>(a2, 0x4);
                u64 m32;
                u64 m23;
                if ((s32)(u32)v8 >= (s32)v11) {
                    Fn_GrowPtrArrayA59D74(a2);
                    u32 v12 = (u32)At<u16>(a2, 0x0);
                    m32 = (u64)v12;
                    m23 = m13;
                } else {
                    m32 = v8;
                    m23 = m13;
                }
                u64 v13 = At<u64>(a2, 0x8);
                u32 t18 = (u32)((u32)m32 + 0x1u);
                At<u16>(a2, 0x0) = (u16)t18;
                u64 t19 = (u64)(s16)(u32)m32;
                u64 t20 = (u64)((u8*)v13) + (t19 << 3);
                At<void*>((void*)t20, 0x0) = self;
                u64 v14 = At<u64>((void*)m23, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x38);
                u64 r1 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32))v15)(m23, a1, a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u32 v16 = (u32)At<u16>(a1, 0x16);
                u64 t21 = (u64)((u64)(u64)a1 + (u64)v16);
                u32 v17 = At<u32>((void*)t21, 0x4);
                u32 t22 = (u32)(v17 | 0x1u);
                At<u32>((void*)t21, 0x4) = t22;
                u32 v18 = (u32)At<u16>(a2, 0x0);
                u32 t23 = (u32)(v18 - 0x1u);
                At<u16>(a2, 0x0) = (u16)t23;
                f32 v19 = At<f32>(self, 0x2C);
                m42 = v19;
                m43 = r1;
                m47 = a1;
                m45 = a2;
            }
            m64 = m42;
            m65 = m43;
            m69 = m47;
            m67 = m45;
        }
        m86 = m64;
        m87 = m65;
        m91 = m69;
        m89 = m67;
    } else {
        m86 = m10;
        m87 = (u64)(u64)self;
        m91 = a1;
        m89 = a2;
    }
    u64 v20 = self->mUnk48;
    u32 v21 = self->mUnk38;
    u32 v22 = At<u32>((void*)v20, 0x4);
    At<f32>(frame, 0x20) = m86;
    At<u32>(frame, 0x24) = 0x0;
    At<u32>(frame, 0x28) = v21;
    At<u8>(frame, 0x2C) = 0x0;
    u64 t24 = (u64)(v20 + (u64)v22);
    At<u64>(frame, 0x8) = v20;
    At<u64>(frame, 0x10) = t24;
    u32 v23 = At<u32>((void*)v20, 0x0);
    u64 m137;
    if ((s32)v23 < (s32)0x1u) {
        m137 = m87;
    } else {
        u64 m123;
        u64 l0 = m87;
        u64 l1 = 0x0;
        for (;;) {
            u64 t25 = (u64)((u64)((u64)v20 + 0x18) + (l1 << 5));
            At<u64>(frame, 0x18) = t25;
            u32 v24 = (u32)At<u16>((void*)t25, 0xA);
            u64 m113;
            if (((v24 >> 0) & 1) == 0) {
                u64 v25 = At<u64>((void*)t25, 0x0);
                u64 v26 = At<u64>(frame, 0x10);
                u32 v27 = At<u32>((void*)v25, 0xC);
                u64 t26 = (u64)(v25 + (u64)v27);
                u64 m104;
                u64 l2 = t26;
                for (;;) {
                    u32 v28 = (u32)At<u8>((void*)l2, 0x0);
                    u64 t27 = (u64)(G_71017B3A58) + ((u64)v28 << 3);
                    u64 v29 = At<u64>((void*)t27, 0x0);
                    u64 r2 = ((u64 (*)(void*, void*, u64, f32, f32, f32, f32))v29)((u8*)l2 + 0x1, (frame + 0x8), v26, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    if (r2 != 0) {
                        l2 = r2;
                        continue;
                    } else {
                        m104 = r2;
                        break;
                    }
                }
                m113 = m104;
            } else {
                f32 v30 = At<f32>((void*)t25, 0x10);
                if (!(v30 == m86)) {
                    u32 v31 = (u32)At<u16>((void*)m91, 0x16);
                    u64 t28 = (u64)((u64)(u64)m91 + (u64)v31);
                    u32 v32 = At<u32>((void*)t28, 0x4);
                    u32 v33 = At<u32>((void*)t28, 0x8);
                    u32 t29 = (u32)(v33 & 0x20u);
                    u32 t30 = (u32)(v32 | t29);
                    At<u32>((void*)t28, 0x4) = t30;
                }
                m113 = l0;
            }
            u64 v34 = (u64)(s32)At<u32>((void*)v20, 0x0);
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)v34) {
                u64 nl0 = m113;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m123 = m113;
                break;
            }
        }
        m137 = m123;
    }
    u32 v35 = (u32)(s8)At<u8>((void*)m89, 0x7);
    if (((v35 >> 31) & 1) != 0) {
        u64 v36 = self->mUnk48;
        f32 v37 = At<f32>(self, 0x2C);
        u32 v38 = self->mUnk38;
        u32 v39 = At<u32>((void*)v36, 0x4);
        At<u32>(frame, 0x24) = 0x0;
        At<u32>(frame, 0x28) = v38;
        At<f32>(frame, 0x20) = v37;
        At<u8>(frame, 0x2C) = 0x1;
        u64 t31 = (u64)(v36 + (u64)v39);
        At<u64>(frame, 0x8) = v36;
        At<u64>(frame, 0x10) = t31;
        u32 v40 = At<u32>((void*)v36, 0x0);
        if (!((s32)v40 < (s32)0x1u)) {
            f32 l3 = v37;
            u64 l4 = m137;
            u64 l5 = 0x0;
            u64 l6 = (u64)v40;
            for (;;) {
                u64 t32 = (u64)((u64)((u64)v36 + 0x18) + (l5 << 5));
                At<u64>(frame, 0x18) = t32;
                u32 v41 = (u32)At<u16>((void*)t32, 0xA);
                u64 m159;
                f32 m154;
                u64 m155;
                if (((v41 >> 2) & 1) != 0) {
                    u64 v42 = At<u64>((void*)t32, 0x0);
                    u64 v43 = At<u64>(frame, 0x10);
                    u32 v44 = At<u32>((void*)v42, 0xC);
                    u64 t33 = (u64)(v42 + (u64)v44);
                    u64 m152;
                    f32 l7 = l3;
                    u64 l8 = t33;
                    for (;;) {
                        u32 v45 = (u32)At<u8>((void*)l8, 0x0);
                        u64 t34 = (u64)(G_71017B3A58) + ((u64)v45 << 3);
                        u64 v46 = At<u64>((void*)t34, 0x0);
                        u64 r3 = ((u64 (*)(void*, void*, u64, f32, f32, f32, f32))v46)((u8*)l8 + 0x1, (frame + 0x8), v43, l7, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        if (r3 != 0) {
                            f32 nl7 = 0.0f;
                            u64 nl8 = r3;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m152 = r3;
                            break;
                        }
                    }
                    u32 v47 = At<u32>((void*)v36, 0x0);
                    m159 = (u64)v47;
                    m154 = 0.0f;
                    m155 = m152;
                } else {
                    m159 = l6;
                    m154 = l3;
                    m155 = l4;
                }
                if ((s64)(u64)((u64)l5 + 0x1) < (s64)(u64)(s32)(u32)m159) {
                    f32 nl3 = m154;
                    u64 nl4 = m155;
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    u64 nl6 = m159;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v48 = self->mUnk50;
    if (v48 != 0) {
        f32 v49 = At<f32>(self, 0x2C);
        u32 v50 = self->mUnk38;
        Fn_71001220A8(v48, (u64)v50, m91, self, m89, v49);
    }
    return 0x1;
}
