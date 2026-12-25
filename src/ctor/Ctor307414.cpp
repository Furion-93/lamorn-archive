// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats3f Fn_710030765C(u64, void*, void*, u64, f32) __asm__("Fn_710030765C");
u64 Fn_710030927C(void*, u64, u64) __asm__("Fn_710030927C");
u64 Fn_MoveAssignKeyRef44BAE4(u64, u64) __asm__("_Z22MoveAssignKeyRef44BAE4P6KeyRefS0_");
Floats3f Fn_RemoveKey1E0C64(u64, void*) __asm__("_Z15RemoveKey1E0C64P14KeyTable1E0C64PK13KeyPair1E0C64");

struct Obj307414 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init307414(Obj307414* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7100307414
void Init307414(Obj307414* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x80];
    u64 v0 = (u64)(s32)self->mUnk08;
    At<f32>(frame, 0x24) = f0;
    At<void*>(frame, 0x0) = self;
    At<u64>(frame, 0x8) = (u64)(u64)a1;
    At<u64>(frame, 0x10) = a2;
    At<void*>(frame, 0x18) = (frame + 0x24);
    u64 m16;
    u64 m14;
    if ((u32)v0 != 0) {
        u64 m10;
        u64 m6;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        for (;;) {
            u64 v1 = self->mUnk20;
            u64 v2 = self->mUnk10;
            f32 v3 = At<f32>(frame, 0x24);
            u64 t0 = (u64)((u8*)v1) + l5;
            u64 v4 = At<u64>((void*)t0, 0x0);
            u64 t1 = (u64)((u8*)v2) + (l4 << 2);
            u32 v5 = At<u32>((void*)t1, 0x0);
            Floats3f r0 = Fn_710030765C(v4, self, a1, a2, v3);
            u64 xj0_0 = JUNK_X(0);
            u64 t2 = (u64)((u8*)v1) + l5;
            u64 v6 = At<u64>((void*)t2, 0x0);
            u32 v7 = (u32)At<u8>((void*)v6, 0x58);
            if (v7 != 0) {
                u32 v8 = self->mUnk00;
                At<u32>(frame, 0x28) = v8;
                At<u32>(frame, 0x2C) = v5;
                u64 t3 = (u64)(a1) + 0x6F02D8ull;
                u64 v9 = At<u64>((void*)t3, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                Floats3f r1 = Fn_RemoveKey1E0C64(v10, (frame + 0x28));
                u64 xj1_0 = JUNK_X(0);
                if ((u64)((u64)v0 - 0x1) == l4) {
                    m10 = l4;
                    m6 = xj1_0;
                    break;
                } else {
                    u64 m5;
                    u64 m3;
                    f32 l6 = r1.f0;
                    f32 l7 = r1.f1;
                    f32 l8 = r1.f2;
                    u64 l9 = (u64)((u64)l4 + 0x1);
                    u64 l10 = (u64)((u64)l5 + 0x10);
                    u64 l11 = l4;
                    for (;;) {
                        u64 v11 = self->mUnk10;
                        u64 t4 = (u64)((u8*)v11) + (l9 << 2);
                        u32 v12 = At<u32>((void*)t4, 0x0);
                        u64 v13 = self->mUnk20;
                        u64 t5 = (u64)(v13 + l10);
                        u64 r2 = Fn_710030927C((frame + 0x0), (u64)v12, t5);
                        u64 m2;
                        u64 m0;
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            m2 = l11;
                            m0 = r2;
                        } else {
                            u64 v14 = self->mUnk10;
                            u64 t6 = (u64)((u8*)v14) + (l9 << 2);
                            u32 v15 = At<u32>((void*)t6, 0x0);
                            u64 t7 = (u64)((u8*)v14) + (l11 << 2);
                            At<u32>((void*)t7, 0x0) = v15;
                            u64 v16 = self->mUnk20;
                            u64 t8 = (u64)(v16 + (l11 << 4));
                            u64 t9 = (u64)(v16 + l10);
                            u64 r3 = Fn_MoveAssignKeyRef44BAE4(t8, t9);
                            m2 = (u64)((u64)l11 + 0x1);
                            m0 = r3;
                        }
                        if (v0 == (u64)((u64)l9 + 0x1)) {
                            m5 = m2;
                            m3 = m0;
                            break;
                        } else {
                            u64 nl9 = (u64)((u64)l9 + 0x1);
                            u64 nl10 = (u64)((u64)l10 + 0x10);
                            u64 nl11 = m2;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                    m10 = m5;
                    m6 = m3;
                    break;
                }
            } else {
                if (v0 != (u64)((u64)l4 + 0x1)) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    u64 nl3 = xj0_0;
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m10 = v0;
                    m6 = xj0_0;
                    break;
                }
            }
        }
        m16 = m10;
        m14 = m6;
    } else {
        m16 = 0x0;
        m14 = (u64)(u64)self;
    }
    u64 v17 = (u64)(s32)self->mUnk08;
    if (m16 != v17) {
        self->mUnk08 = (u32)m16;
    }
    u64 v18 = (u64)(s32)self->mUnk18;
    u64 m34;
    if (m16 != v18) {
        u64 v19 = self->mUnk20;
        u64 t10 = (u64)(v19 + (m16 << 4));
        u64 t11 = (u64)(v19 + (v18 << 4));
        u64 m20;
        u64 l12 = m14;
        u64 l13 = t10;
        for (;;) {
            u64 v20 = At<u64>((void*)l13, 0x8);
            u32 m18;
            for (;;) {
                u32 t12 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                u32 t13 = (u32)(t12 - 0x1u);
                u32 t14 = t12;
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t15 != 0) {
                    continue;
                } else {
                    m18 = t13;
                    break;
                }
            }
            u64 m19;
            if ((s32)m18 > (s32)0x0u) {
                m19 = l12;
            } else {
                u64 v21 = At<u64>((void*)l13, 0x8);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                u64 r4 = ((u64 (*)(u64))v23)(v21);
                m19 = r4;
            }
            if ((u64)((u64)l13 + 0x10) != t11) {
                u64 nl12 = m19;
                u64 nl13 = (u64)((u64)l13 + 0x10);
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m20 = m19;
                break;
            }
        }
        u64 v24 = self->mUnk20;
        u64 t16 = (u64)(t10 - v24);
        u64 t17 = (u64)((s64)t16 >> 4);
        u64 v25 = (u64)(s32)self->mUnk18;
        u64 t18 = (u64)(v24 + (v25 << 4));
        u64 m31;
        u64 m29;
        if (t18 != t11) {
            u64 m26;
            u64 l14 = m20;
            u64 l15 = t11;
            u64 l16 = t17;
            for (;;) {
                u64 v26 = At<u64>((void*)l15, 0x0);
                u64 t19 = (u64)(v24 + (l16 << 4));
                At<u64>((void*)t19, 0x0) = v26;
                u64 v27 = At<u64>((void*)l15, 0x8);
                At<u64>((void*)t19, 0x8) = v27;
                At<u64>((void*)l15, 0x0) = 0x0;
                At<void*>((void*)l15, 0x8) = G_7101825338;
                for (;;) {
                    u32 t20 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t21 = (u32)(t20 + 0x1u);
                    u32 t22 = t20;
                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t23 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v28 = At<u64>((void*)l15, 0x8);
                u32 m24;
                for (;;) {
                    u32 t24 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t25 = (u32)(t24 - 0x1u);
                    u32 t26 = t24;
                    u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t27 != 0) {
                        continue;
                    } else {
                        m24 = t25;
                        break;
                    }
                }
                u64 m25;
                if ((s32)m24 > (s32)0x0u) {
                    m25 = l14;
                } else {
                    u64 v29 = At<u64>((void*)l15, 0x8);
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    u64 r5 = ((u64 (*)(u64))v31)(v29);
                    m25 = r5;
                }
                u64 v32 = self->mUnk20;
                u64 v33 = (u64)(s32)self->mUnk18;
                u64 t28 = (u64)(v32 + (v33 << 4));
                if ((u64)((u64)l15 + 0x10) == t28) {
                    m26 = m25;
                    break;
                } else {
                    u64 nl14 = m25;
                    u64 nl15 = (u64)((u64)l15 + 0x10);
                    u64 nl16 = (u64)((u64)l16 + 0x1);
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                }
            }
            m31 = (u64)((u64)l16 + 0x1);
            m29 = m26;
        } else {
            m31 = t17;
            m29 = m20;
        }
        self->mUnk18 = (u32)m31;
        m34 = m29;
    } else {
        m34 = m14;
    }

}
