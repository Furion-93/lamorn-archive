// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_7100204FE0(void*, u64, f32) __asm__("Fn_7100204FE0");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
u64 Fn_memcpy(u64, u64, u64, u64, u64) __asm__("memcpy");

struct ObjF530A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitF530A4(ObjF530A4* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x7100F530A4
void InitF530A4(ObjF530A4* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v2) + 0x7F5D0ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x4D8);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x4D0);
    u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
    u64 m6;
    u64 m8;
    u64 m9;
    if ((s32)(u32)v5 < (s32)0x1u) {
        m6 = v4;
        m8 = a3;
        m9 = a4;
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v6 = At<u32>((void*)v1, 0x8);
        u64 t3 = (u64)(t2 << 2);
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t5 = (u64)(t4 >> 4);
        u64 m0;
        u32 m4;
        u64 m5;
        u64 l0 = v4;
        u64 l1 = t5;
        for (;;) {
            u64 t6 = (u64)(l1 >> 1);
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t8 = (u64)(l1 + t7);
            u64 t9 = (u64)(l0 + t6 * 0x14ull);
            u32 v7 = At<u32>((void*)t9, 0x0);
            u64 t10 = (u64)((v7 < v6) ? t8 : t6);
            u64 t11 = (u64)((v7 < v6) ? (u64)((u64)t9 + 0x14) : l0);
            if ((s64)t10 > (s64)0x0ull) {
                u64 nl0 = t11;
                u64 nl1 = t10;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t11;
                m4 = v7;
                m5 = t7;
                break;
            }
        }
        m6 = m0;
        m8 = (u64)m4;
        m9 = m5;
    }
    u64 m48;
    if (m6 == t1) {
        m48 = (u64)(u64)self;
    } else {
        u32 v8 = At<u32>((void*)v1, 0x8);
        u32 v9 = At<u32>((void*)m6, 0x0);
        u64 m46;
        if (v8 >= v9) {
            At<void*>(frame, 0x8) = a1;
            u64 t12 = (u64)(a1) + 0x6F0298ull;
            u64 v10 = At<u64>((void*)t12, 0x0);
            u64 m17;
            if ((s32)(u32)v5 < (s32)0x1u) {
                m17 = v4;
            } else {
                u64 t13 = (u64)&((f32*)(v5))[v5];
                u64 t14 = (u64)(t13 << 2);
                u64 t15 = (u64)(((unsigned __int128)(u64)t14 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t16 = (u64)(t15 >> 4);
                u64 m11;
                u64 l2 = (u64)(u64)self;
                u64 l3 = v4;
                u64 l4 = t16;
                for (;;) {
                    u64 t17 = (u64)(l4 >> 1);
                    u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                    u64 t19 = (u64)(l4 + t18);
                    u64 t20 = (u64)(l3 + t17 * 0x14ull);
                    u32 v11 = At<u32>((void*)t20, 0x0);
                    u64 t21 = (u64)((v11 < v8) ? t19 : t17);
                    u64 t22 = (u64)((v11 < v8) ? (u64)((u64)t20 + 0x14) : l3);
                    if ((s64)t21 > (s64)0x0ull) {
                        u64 nl2 = t18;
                        u64 nl3 = t22;
                        u64 nl4 = t21;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m11 = t22;
                        break;
                    }
                }
                m17 = m11;
            }
            u64 m23;
            if (t1 == m17) {
                m23 = 0x0;
            } else {
                u32 v12 = At<u32>((void*)m17, 0x0);
                u64 m20;
                if (v8 >= v12) {
                    u64 v13 = At<u64>((void*)v3, 0x4E8);
                    u64 t23 = (u64)(m17 - v4);
                    u64 t24 = (u64)((s64)t23 >> 2);
                    u64 t25 = (u64)(v13 + t24 * 0x6666666666666670ull);
                    m20 = t25;
                } else {
                    m20 = 0x0;
                }
                m23 = m20;
            }
            u64 t26 = (u64)((m23 == 0x0ull) ? (u64)(u64)G_71013C0168 : m23);
            Fn_memcpy((u64)(u64)(frame + 0x40), t26, 0x30, m8, m9);
            u64 v14 = At<u64>((void*)v10, 0x8);
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>((void*)v14, 0x188);
            u64 m25;
            if (v16 != 0) {
                m25 = (u64)((u64)v16 + 0x18);
            } else {
                u64 v17 = At<u64>((void*)v14, 0x190);
                u64 t27 = (u64)((v17 == 0x0ull) ? (u64)((u64)v14 + 0x8) : (u64)((u64)v17 + 0x18));
                m25 = t27;
            }
            u32 v18 = At<u32>((void*)m25, 0x0);
            u64 t28 = (u64)((u64)v18 & 0x1FFFFull);
            u64 v19 = At<u64>(frame, 0x8);
            u64 t29 = (u64)&((Stride<16>*)(v19))[t28];
            u64 t30 = (u64)((u8*)t29) + 0x570160ull;
            u64 v20 = At<u64>((void*)t30, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x38);
            new ((frame + 0x10)) Result(Fn_Mtx34Mul5712F8(v21, (frame + 0x40)));
            u64 v22 = At<u64>((void*)v15, 0x38);
            u64 r2 = Fn_7100204FE0((frame + 0x10), v22, 1.1920928955078125e-07f);
            u64 m43;
            if ((((u32)r2 >> 0) & 1) != 0) {
                m43 = r2;
            } else {
                u64 v23 = At<u64>((void*)v15, 0x38);
                u64 r3 = Fn_memcpy(v23, (u64)(u64)(frame + 0x10), 0x30, 0x0, 0x0);
                f32 v24 = At<f32>(frame, 0x1C);
                f32 v25 = At<f32>(frame, 0x2C);
                f32 v26 = At<f32>(frame, 0x3C);
                u64 v27 = At<u64>((void*)v15, 0x38);
                At<f32>((void*)v27, 0x3C) = v24;
                At<f32>((void*)v27, 0x40) = v25;
                At<f32>((void*)v27, 0x44) = v26;
                u64 v28 = At<u64>((void*)v15, 0x178);
                u64 m40;
                if (v28 == 0) {
                    m40 = r3;
                } else {
                    u64 m33;
                    f32 l5 = v24;
                    f32 l6 = v25;
                    f32 l7 = v26;
                    u64 l8 = v28;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l8, 0x18);
                        u64 v30 = At<u64>((void*)l8, 0x20);
                        u64 v31 = At<u64>((void*)l8, 0x28);
                        u64 t31 = (u64)(v29 + (u64)((s64)v31 >> 1));
                        u64 m27;
                        if ((((u32)v31 >> 0) & 1) == 0) {
                            m27 = v30;
                        } else {
                            u64 v32 = At<u64>((void*)t31, 0x0);
                            u64 t32 = (u64)((u8*)v32) + v30;
                            u64 v33 = At<u64>((void*)t32, 0x0);
                            m27 = v33;
                        }
                        u64 v34 = At<u64>((void*)l8, 0x10);
                        Floats3f r4 = ((Floats3f (*)(u64, u64, f32, f32, f32))m27)(t31, v15, l5, l6, l7);
                        u64 xj4_0 = JUNK_X(0);
                        if (v34 == 0) {
                            m33 = xj4_0;
                            break;
                        } else {
                            f32 nl5 = r4.f0;
                            f32 nl6 = r4.f1;
                            f32 nl7 = r4.f2;
                            u64 nl8 = v34;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        }
                    }
                    m40 = m33;
                }
                m43 = m40;
            }
            m46 = m43;
        } else {
            m46 = (u64)(u64)self;
        }
        m48 = m46;
    }

}
