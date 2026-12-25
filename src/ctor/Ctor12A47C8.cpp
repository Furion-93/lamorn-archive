// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_7101A659E8 __asm__("g_7101A659E8");
extern u32 G_7101A676C8 __asm__("g_7101A676C8");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_b5_NextShuffledBool(void*, u64, f32, f32, f32) __asm__("_ZN2b516NextShuffledBoolEfPbPj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12A47C8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x588];
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x14];
    u32 mUnk5C8;  // 0x5C8
};

u64 Fn_71012A47C8(Obj12A47C8* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012A47C8");

// 0x71012A47C8
u64 Fn_71012A47C8(Obj12A47C8* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk5B0;
    u32 m5;
    u64 m3;
    u64 m4;
    if (v0 == 0x1u) {
        self->mUnk5C8 = 0x0;
        m5 = 0x2;
        m3 = (u64)(u64)self;
        m4 = a1;
    } else {
        u32 m2;
        u64 m0;
        u64 m1;
        if (v0 != 0) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x90);
            Pair2 p0 = Fn_b5_NextShuffledBool((u8*)self + 0x5B4, v2, 0.5f, f1, f2);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 t0 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x2u : 0x0u);
            self->mUnk5C8 = t0;
            u32 v3 = self->mUnk5B0;
            u32 t1 = (u32)(v3 + 0x1u);
            m2 = t1;
            m0 = r0;
            m1 = y0;
        } else {
            self->mUnk5C8 = 0x2;
            m2 = 0x1;
            m0 = (u64)(u64)self;
            m1 = a1;
        }
        m5 = m2;
        m3 = m0;
        m4 = m1;
    }
    u64 v4 = self->mUnk10;
    self->mUnk5B0 = m5;
    u32 v5 = G_7101A676C8;
    u32 v6 = At<u32>((void*)v4, 0x30);
    u64 v7 = At<u64>((void*)v4, 0x38);
    u64 t2 = (u64)(s32)v6;
    u64 t3 = (u64)(v7 + (t2 << 6));
    u32 m25;
    u64 m23;
    u64 m24;
    u64 m21;
    u64 m22;
    if (v5 == 0) {
        u32 m15;
        u64 m13;
        u64 m14;
        u64 m11;
        u64 m12;
        if (v6 == 0) {
            m15 = v6;
            m13 = v7;
            m14 = v7;
            m11 = m3;
            m12 = m4;
        } else {
            u64 t4 = (u64)(t2 << 6);
            u64 m9;
            u64 m6;
            u64 m7;
            u64 l0 = m3;
            u64 l1 = m4;
            u64 l2 = v7;
            u64 l3 = t4;
            for (;;) {
                u64 v8 = At<u64>((void*)l2, 0x20);
                if (v8 == 0) {
                    u64 t5 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl0 = v8;
                        u64 nl2 = (u64)((u64)l2 + 0x40);
                        u64 nl3 = t5;
                        l0 = nl0;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m9 = t3;
                        m6 = v8;
                        m7 = l1;
                        break;
                    }
                } else {
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    if ((u32)r1 == 0xCEAE520u) {
                        m9 = l2;  // cold
                        m6 = r1;  // cold
                        m7 = y1;  // cold
                        break;
                    } else {
                        u64 t6 = (u64)(l3 - 0x40ull);
                        if (l3 != 0x40ull) {
                            u64 nl0 = r1;
                            u64 nl1 = y1;
                            u64 nl2 = (u64)((u64)l2 + 0x40);
                            u64 nl3 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m9 = t3;
                            m6 = r1;
                            m7 = y1;
                            break;
                        }
                    }
                }
            }
            u64 v11 = At<u64>((void*)v4, 0x38);
            u32 v12 = At<u32>((void*)v4, 0x30);
            m15 = v12;
            m13 = v11;
            m14 = m9;
            m11 = m6;
            m12 = m7;
        }
        m25 = m15;
        m23 = m13;
        m24 = m14;
        m21 = m11;
        m22 = m12;
    } else {
        u64 m20;
        if (v6 == 0) {
            m20 = v7;
        } else {
            u64 t7 = (u64)(t2 << 6);
            u64 m17;
            u64 l4 = 0x0;
            for (;;) {
                u64 t8 = (u64)((u8*)v7) + l4;
                u32 v13 = At<u32>((void*)t8, 0x0);
                if (v5 == v13) {
                    u64 t9 = (u64)(v7 + l4);
                    m17 = t9;
                    break;
                } else {
                    if (t7 != (u64)((u64)l4 + 0x40)) {
                        l4 = (u64)((u64)l4 + 0x40);
                        continue;
                    } else {
                        m17 = t3;
                        break;
                    }
                }
            }
            m20 = m17;
        }
        m25 = v6;
        m23 = v7;
        m24 = m20;
        m21 = m3;
        m22 = m4;
    }
    u64 t10 = (u64)(s32)m25;
    u64 t11 = (u64)(m23 + (t10 << 6));
    u64 m55;
    if (m24 == t11) {
        m55 = m21;
    } else {
        u64 v14 = G_7101822E08;
        u64 m51;
        u64 l5 = m21;
        u64 l6 = m22;
        u64 l7 = m24;
        for (;;) {
            u64 v15 = At<u64>((void*)l7, 0x20);
            u32 v16 = self->mUnk5C8;
            u32 v17 = At<u32>((void*)v15, 0x8);
            u64 m36;
            u64 m37;
            if (v17 != v16) {
                m36 = l5;
                m37 = l6;
            } else {
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = v14;
                __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v18 = self->mUnk20;
                u32 v19 = self->mUnk18;
                At<u32>(frame, 0x8) = v19;
                u64 v20 = At<u64>((void*)v18, 0x38);
                At<u8>(frame, 0x3C) = 0x1;
                Fn_memcpy((frame + 0xC), v20, 0x30);
                Pair2 p3 = Fn_FireConnection(self, a1, l7, (frame + 0x40), (frame + 0x8));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v21 = At<u64>(frame, 0x48);
                u32 m29;
                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m29 = t17;
                u64 m34;
                u64 m35;
                if ((s32)m29 <= (s32)0x0u) {
                    u64 v22 = At<u64>(frame, 0x48);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    Pair2 p4 = ((Pair2 (*)(u64))v24)(v22);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m34 = r4;
                    m35 = y4;
                } else {
                    m34 = r3;
                    m35 = y3;
                }
                m36 = m34;
                m37 = m35;
            }
            u64 v25 = At<u64>((void*)v4, 0x38);
            u64 v26 = (u64)(s32)At<u32>((void*)v4, 0x30);
            u64 t20 = (u64)(v25 + (v26 << 6));
            u32 v27 = G_7101A659E8;
            u64 m50;
            u64 m48;
            u64 m49;
            if (v5 == v27) {
                u64 m43;
                u64 m41;
                u64 m42;
                if ((u64)((u64)l7 + 0x40) == t20) {
                    m43 = (u64)((u64)l7 + 0x40);
                    m41 = m36;
                    m42 = m37;
                } else {
                    u64 m40;
                    u64 m38;
                    u64 m39;
                    u64 l8 = m36;
                    u64 l9 = m37;
                    u64 l10 = (u64)((u64)l7 + 0x40);
                    for (;;) {
                        u64 v28 = At<u64>((void*)l10, 0x20);
                        if (v28 == 0) {
                            if ((u8*)t20 != (u8*)((u64)l10 + 0x40)) {
                                u64 nl8 = v28;
                                u64 nl10 = (u64)((u64)l10 + 0x40);
                                l8 = nl8;
                                l10 = nl10;
                                continue;
                            } else {
                                m40 = t20;
                                m38 = v28;
                                m39 = l9;
                                break;
                            }
                        } else {
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x10);
                            Pair2 p5 = ((Pair2 (*)(u64))v30)(v28);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            if ((u32)r5 == 0xCEAE520u) {
                                m40 = l10;
                                m38 = r5;
                                m39 = y5;
                                break;
                            } else {
                                if ((u8*)t20 != (u8*)((u64)l10 + 0x40)) {
                                    u64 nl8 = r5;
                                    u64 nl9 = y5;
                                    u64 nl10 = (u64)((u64)l10 + 0x40);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m40 = t20;
                                    m38 = r5;
                                    m39 = y5;
                                    break;
                                }
                            }
                        }
                    }
                    m43 = m40;
                    m41 = m38;
                    m42 = m39;
                }
                m50 = m43;
                m48 = m41;
                m49 = m42;
            } else {
                u64 m46;
                if ((u8*)t20 == (u8*)((u64)l7 + 0x40)) {
                    m46 = (u64)((u64)l7 + 0x40);
                } else {
                    u64 m44;
                    u64 l11 = (u64)((u64)l7 + 0x40);
                    for (;;) {
                        u32 v31 = At<u32>((void*)l11, 0x0);
                        if (v5 == v31) {
                            m44 = l11;
                            break;
                        } else {
                            if ((u64)((u64)l11 + 0x40) != t20) {
                                l11 = (u64)((u64)l11 + 0x40);
                                continue;
                            } else {
                                m44 = t20;
                                break;
                            }
                        }
                    }
                    m46 = m44;
                }
                m50 = m46;
                m48 = m36;
                m49 = m37;
            }
            if (m50 != t11) {
                u64 nl5 = m48;
                u64 nl6 = m49;
                u64 nl7 = m50;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m51 = m48;
                break;
            }
        }
        m55 = m51;
    }
    return m55;
}
