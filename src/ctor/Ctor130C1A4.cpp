// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

Floats3f Fn_HandlePositionA1B400(u64, u32) __asm__("_Z20HandlePositionA1B400P11ObjectTablej");

struct Obj130C1A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4D0];
    u32 mUnk4F8;  // 0x4F8
    u8 mPad4FC[0x4];
    u64 mUnk500;  // 0x500
    u32 mUnk508;  // 0x508
};

void Fn_710130C1A4(Obj130C1A4* self, u64 a1, u8* a2) __asm__("Fn_710130C1A4");

// 0x710130C1A4
void Fn_710130C1A4(Obj130C1A4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    f32 m1;
    if (v0 == 0) {
        m1 = 10.0f;  // cold
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        f32 m0;
        if (v1 != 0xF4E73F72u) {
            m0 = 10.0f;
        } else {
            f32 v2 = At<f32>((void*)v0, 0xC);
            m0 = v2;
        }
        m1 = m0;
    }
    u32 v3 = self->mUnk4F8;
    if (v3 != 0) {
        u64 v4 = self->mUnk20;
        f32 t0 = m1 * m1;
        u64 v5 = self->mUnk500;
        u64 v6 = At<u64>((void*)v4, 0x38);
        u64 l2 = v5;
        u64 l3 = v5;
        u64 l4 = (u64)v3;
        u64 l5 = v5;
        for (;;) {
            u32 v7 = At<u32>((void*)l3, 0x0);
            u64 m73;
            u64 m72;
            u64 m71;
            u64 m70;
            if ((u32)(v7 + 0x1u) == 0) {
                u64 t1 = (u64)&((u64*)(l2))[(u64)(s32)(u32)l4];
                u64 t2 = (u64)(l3 - l2);
                u64 t3 = (u64)((s64)t2 >> 3);
                u64 m5;
                u64 m6;
                if (t1 != (u64)((u64)l3 + 0x8)) {
                    u64 m3;
                    u64 l6 = t3;
                    u64 l7 = (u64)((u64)l3 + 0x8);
                    for (;;) {
                        u64 v8 = At<u64>((void*)l7, 0x0);
                        u64 t4 = (u64)&((u64*)(l2))[l6];
                        At<u64>((void*)t4, 0x0) = v8;
                        u64 v9 = self->mUnk500;
                        u64 v10 = (u64)(s32)self->mUnk4F8;
                        u64 t5 = (u64)&((u64*)(v9))[v10];
                        if ((u64)((u64)l7 + 0x8) == t5) {
                            m3 = v9;
                            break;
                        } else {
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        }
                    }
                    m5 = m3;
                    m6 = (u64)((u64)l6 + 0x1);
                } else {
                    m5 = l2;
                    m6 = t3;
                }
                self->mUnk4F8 = (u32)m6;
                m73 = m5;
                m72 = (u64)(u32)m6;
                m71 = l3;
                m70 = m5;
            } else {
                u64 m67;
                u64 m66;
                u64 m65;
                u64 m64;
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v7);
                if (!ent0) {
                    u64 t9 = (u64)&((u64*)(l2))[(u64)(s32)(u32)l4];
                    u64 t10 = (u64)(l3 - l2);
                    u64 t11 = (u64)((s64)t10 >> 3);
                    u64 m11;
                    u64 m12;
                    if (t9 != (u64)((u64)l3 + 0x8)) {
                        u64 m9;
                        u64 l8 = t11;
                        u64 l9 = (u64)((u64)l3 + 0x8);
                        for (;;) {
                            u64 v12 = At<u64>((void*)l9, 0x0);
                            u64 t12 = (u64)&((u64*)(l2))[l8];
                            At<u64>((void*)t12, 0x0) = v12;
                            u64 v13 = self->mUnk500;
                            u64 v14 = (u64)(s32)self->mUnk4F8;
                            u64 t13 = (u64)&((u64*)(v13))[v14];
                            if ((u64)((u64)l9 + 0x8) == t13) {
                                m9 = v13;
                                break;
                            } else {
                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                u64 nl9 = (u64)((u64)l9 + 0x8);
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            }
                        }
                        m11 = m9;
                        m12 = (u64)((u64)l8 + 0x1);
                    } else {
                        m11 = l2;
                        m12 = t11;
                    }
                    self->mUnk4F8 = (u32)m12;
                    m67 = m11;
                    m66 = (u64)(u32)m12;
                    m65 = l3;
                    m64 = m11;
                } else {
                    u64 m61;
                    u64 m60;
                    u64 m59;
                    u64 m58;
                    u64 m55;
                    u64 m54;
                    u64 m53;
                    u64 m52;
                    u64 v11 = (u64)ent0;
                    u64 v23 = At<u64>((void*)v11, 0x20);
                    u64 m49;
                    u64 m48;
                    u64 m47;
                    u64 m46;
                    if (v23 != 0) {
                        u32 v24 = (u32)At<u8>((void*)v23, 0x1C);
                        u32 t25 = (u32)(v24 & 0xF8u);
                        u64 m37;
                        u64 m36;
                        u64 m35;
                        u64 m34;
                        if (t25 != 0xD8u) {
                            u64 t26 = (u64)&((u64*)(l2))[(u64)(s32)(u32)l4];
                            u64 t27 = (u64)(l3 - l2);
                            u64 t28 = (u64)((s64)t27 >> 3);
                            u64 m29;
                            u64 m30;
                            if (t26 != (u64)((u64)l3 + 0x8)) {
                                u64 m27;
                                u64 l14 = t28;
                                u64 l15 = (u64)((u64)l3 + 0x8);
                                for (;;) {
                                    u64 v25 = At<u64>((void*)l15, 0x0);
                                    u64 t29 = (u64)&((u64*)(l2))[l14];
                                    At<u64>((void*)t29, 0x0) = v25;
                                    u64 v26 = self->mUnk500;
                                    u64 v27 = (u64)(s32)self->mUnk4F8;
                                    u64 t30 = (u64)&((u64*)(v26))[v27];
                                    if ((u64)((u64)l15 + 0x8) == t30) {
                                        m27 = v26;
                                        break;
                                    } else {
                                        u64 nl14 = (u64)((u64)l14 + 0x1);
                                        u64 nl15 = (u64)((u64)l15 + 0x8);
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    }
                                }
                                m29 = m27;
                                m30 = (u64)((u64)l14 + 0x1);
                            } else {
                                m29 = l2;
                                m30 = t28;
                            }
                            self->mUnk4F8 = (u32)m30;
                            m37 = m29;
                            m36 = (u64)(u32)m30;
                            m35 = l3;
                            m34 = m29;
                        } else {
                            Floats3f r0 = Fn_HandlePositionA1B400(a1, (u64)v7);
                            u64 xj0_0 = JUNK_X(0);
                            f32 v28 = At<f32>((void*)v6, 0x3C);
                            f32 t31 = r0.f0 - v28;
                            f32 v29 = At<f32>((void*)v6, 0x44);
                            f32 t32 = r0.f2 - v29;
                            f32 t33 = __builtin_elementwise_fma(t31, t31, 0.0f);
                            f32 t34 = __builtin_elementwise_fma(t32, t32, t33);
                            if (!(!(t34 < t0))) {
                                self->mUnk508 = v7;
                            }
                            m37 = l5;
                            m36 = l4;
                            m35 = (u64)((u64)l3 + 0x8);
                            m34 = l2;
                        }
                        m49 = m37;
                        m48 = m36;
                        m47 = m35;
                        m46 = m34;
                    } else {
                        u64 t35 = (u64)&((u64*)(l2))[(u64)(s32)(u32)l4];
                        u64 t36 = (u64)(l3 - l2);
                        u64 t37 = (u64)((s64)t36 >> 3);
                        u64 m41;
                        u64 m42;
                        if (t35 != (u64)((u64)l3 + 0x8)) {
                            u64 m39;
                            u64 l16 = t37;
                            u64 l17 = (u64)((u64)l3 + 0x8);
                            for (;;) {
                                u64 v30 = At<u64>((void*)l17, 0x0);
                                u64 t38 = (u64)&((u64*)(l2))[l16];
                                At<u64>((void*)t38, 0x0) = v30;
                                u64 v31 = self->mUnk500;
                                u64 v32 = (u64)(s32)self->mUnk4F8;
                                u64 t39 = (u64)&((u64*)(v31))[v32];
                                if ((u64)((u64)l17 + 0x8) == t39) {
                                    m39 = v31;
                                    break;
                                } else {
                                    u64 nl16 = (u64)((u64)l16 + 0x1);
                                    u64 nl17 = (u64)((u64)l17 + 0x8);
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                }
                            }
                            m41 = m39;
                            m42 = (u64)((u64)l16 + 0x1);
                        } else {
                            m41 = l2;
                            m42 = t37;
                        }
                        self->mUnk4F8 = (u32)m42;
                        m49 = m41;
                        m48 = (u64)(u32)m42;
                        m47 = l3;
                        m46 = m41;
                    }
                    m55 = m49;
                    m54 = m48;
                    m53 = m47;
                    m52 = m46;
                    m61 = m55;
                    m60 = m54;
                    m59 = m53;
                    m58 = m52;
                    m67 = m61;
                    m66 = m60;
                    m65 = m59;
                    m64 = m58;
                }
                m73 = m67;
                m72 = m66;
                m71 = m65;
                m70 = m64;
            }
            u64 t40 = (u64)&((u64*)(m73))[(u64)(s32)(u32)m72];
            if (m71 == t40) {
                break;
            } else {
                u64 nl2 = m70;
                u64 nl3 = m71;
                u64 nl4 = m72;
                u64 nl5 = m73;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
    }
}
