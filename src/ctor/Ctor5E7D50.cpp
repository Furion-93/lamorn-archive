// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u32 G_7101942E28 __asm__("g_7101942E28");
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100065CA0(u64, void*, u64, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u64 Fn_71000895C0(u64, void*, u64) __asm__("Fn_71000895C0");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj5E7D50 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x88];
    u32 mUnkA0;  // 0xA0
};

u64 Fn_71005E7D50(Obj5E7D50* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_71005E7D50");

// 0x71005E7D50
u64 Fn_71005E7D50(Obj5E7D50* self, u8* a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnkA0;
    u64 m8;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m6;
        if (v1 == 0) {
            m6 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m4;
            if (v2 != v0) {
                m4 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m2;
                if (t3 != 0x2u) {
                    m2 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0xC04D4753u) {
                        m0 = r0;
                    } else {
                        u64 r1 = Fn_7100065CA0(v1, a1, a3, G_71013CB294, f0, JUNK_S(1), JUNK_S(2));
                        m0 = r1;
                    }
                    m2 = m0;
                }
                m4 = m2;
            }
            m6 = m4;
        }
        m8 = m6;
    }
    u64 v6 = self->mUnk10;
    At<void*>(frame, 0x88) = (frame + 0x98);
    At<void*>(frame, 0x10) = (frame + 0x68);
    At<void*>(frame, 0x98) = G_71017BDB50;
    u32 v7 = G_7101942E28;
    At<u8>(frame, 0x30) = 0x0;
    u64 v8 = At<u64>((void*)v6, 0x58);
    u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x50);
    At<void*>(frame, 0x68) = (u8*)v6 + 0x40;
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    u64 t4 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0x80) = v7;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x0) = v8;
    At<u64>(frame, 0x8) = t4;
    u64 m13;
    u64 m12;
    u64 m10;
    if ((u32)v9 == 0) {
        m13 = v8;
        m12 = t4;
        m10 = m8;
    } else {
        u64 r2 = Fn_7100065950((u64)(u64)(frame + 0x68), (frame + 0x0), t4, (frame + 0x18));
        u64 v10 = At<u64>(frame, 0x0);
        u64 v11 = At<u64>(frame, 0x8);
        m13 = v10;
        m12 = v11;
        m10 = r2;
    }
    u64 m48;
    if (m13 != m12) {
        u64 m43;
        u64 l0 = m10;
        for (;;) {
            u32 v12 = At<u32>(frame, 0x60);
            u64 r3 = Fn_71000895C0((u64)v12, a1, JUNK_X(2));
            if (!(r3 == 0)) {
                u64 v13 = At<u64>((void*)r3, 0x38);
                f32 v14 = At<f32>(a2, 0x0);
                f32 v15 = At<f32>((void*)v13, 0x0);
                f32 t5 = __builtin_fabsf(v14 - v15);
                if (!(t5 < 1.1920928955078125e-07f)) {
                    goto tail0;
                }
                {
                    f32 v16 = At<f32>(a2, 0x4);
                    f32 v17 = At<f32>((void*)v13, 0x4);
                    f32 t6 = __builtin_fabsf(v16 - v17);
                    if (!(t6 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v18 = At<f32>(a2, 0x8);
                    f32 v19 = At<f32>((void*)v13, 0x8);
                    f32 t7 = __builtin_fabsf(v18 - v19);
                    if (!(t7 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v20 = At<f32>(a2, 0xC);
                    f32 v21 = At<f32>((void*)v13, 0xC);
                    f32 t8 = __builtin_fabsf(v20 - v21);
                    if (!(t8 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v22 = At<f32>(a2, 0x10);
                    f32 v23 = At<f32>((void*)v13, 0x10);
                    f32 t9 = __builtin_fabsf(v22 - v23);
                    if (!(t9 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v24 = At<f32>(a2, 0x14);
                    f32 v25 = At<f32>((void*)v13, 0x14);
                    f32 t10 = __builtin_fabsf(v24 - v25);
                    if (!(t10 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v26 = At<f32>(a2, 0x18);
                    f32 v27 = At<f32>((void*)v13, 0x18);
                    f32 t11 = __builtin_fabsf(v26 - v27);
                    if (!(t11 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v28 = At<f32>(a2, 0x1C);
                    f32 v29 = At<f32>((void*)v13, 0x1C);
                    f32 t12 = __builtin_fabsf(v28 - v29);
                    if (!(t12 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v30 = At<f32>(a2, 0x20);
                    f32 v31 = At<f32>((void*)v13, 0x20);
                    f32 t13 = __builtin_fabsf(v30 - v31);
                    if (!(t13 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v32 = At<f32>(a2, 0x24);
                    f32 v33 = At<f32>((void*)v13, 0x24);
                    f32 t14 = __builtin_fabsf(v32 - v33);
                    if (!(t14 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v34 = At<f32>(a2, 0x28);
                    f32 v35 = At<f32>((void*)v13, 0x28);
                    f32 t15 = __builtin_fabsf(v34 - v35);
                    if (!(t15 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    f32 v36 = At<f32>(a2, 0x2C);
                    f32 v37 = At<f32>((void*)v13, 0x2C);
                    f32 t16 = __builtin_fabsf(v36 - v37);
                    if (!(t16 < 1.1920928955078125e-07f)) {
                        goto tail0;
                    }
                    goto tail11;
                }
                tail0:;
                {
                    Fn_memcpy(v13, a2, 0x30);
                    f32 v38 = At<f32>(a2, 0xC);
                    f32 v39 = At<f32>(a2, 0x1C);
                    f32 v40 = At<f32>(a2, 0x2C);
                    u64 v41 = At<u64>((void*)r3, 0x38);
                    At<f32>((void*)v41, 0x3C) = v38;
                    At<f32>((void*)v41, 0x40) = v39;
                    At<f32>((void*)v41, 0x44) = v40;
                    u64 v42 = At<u64>((void*)r3, 0x178);
                    if (v42 != 0) {
                        f32 l1 = v38;
                        u64 l2 = v42;
                        for (;;) {
                            u64 v43 = At<u64>((void*)l2, 0x18);
                            u64 v44 = At<u64>((void*)l2, 0x20);
                            u64 v45 = At<u64>((void*)l2, 0x28);
                            u64 t17 = (u64)(v43 + (u64)((s64)v45 >> 1));
                            u64 m16;
                            if ((((u32)v45 >> 0) & 1) == 0) {
                                m16 = v44;
                            } else {
                                u64 v46 = At<u64>((void*)t17, 0x0);
                                u64 t18 = (u64)((u8*)v46) + v44;
                                u64 v47 = At<u64>((void*)t18, 0x0);
                                m16 = v47;
                            }
                            u64 v48 = At<u64>((void*)l2, 0x10);
                            f32 r5 = ((f32 (*)(u64, u64, f32, f32, f32))m16)(t17, r3, l1, JUNK_S(1), JUNK_S(2));
                            if (v48 == 0) {
                                break;
                            } else {
                                f32 nl1 = r5;
                                u64 nl2 = v48;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        }
                    }
                }
                tail11:;
            }
            u64 v49 = At<u64>(frame, 0x8);
            u64 v50 = At<u64>(frame, 0x10);
            u64 r6 = Fn_7100065950(v50, (frame + 0x0), v49, (frame + 0x18));
            u64 v51 = At<u64>(frame, 0x0);
            u64 v52 = At<u64>(frame, 0x8);
            if (v51 != v52) {
                l0 = r6;
                continue;
            } else {
                m43 = r6;
                break;
            }
        }
        m48 = m43;
    } else {
        m48 = m10;
    }
    return m48;
}
