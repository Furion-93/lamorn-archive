// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710014925C(u64, f32) __asm__("Fn_710014925C");

struct Obj1473D8 {
    u8 mPad0[0x138];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
};

u64 Init1473D8(Obj1473D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001473D8
u64 Init1473D8(Obj1473D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk138;
    At<u32>(self, 0x178) = 0x0;
    u64 m70;
    if (v0 != 0) {
        u64 v1 = self->mUnk140;
        u64 m64;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = v1;
        u64 l18 = (u64)v0;
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x0);
            u64 m62;
            u64 m63;
            u64 m61;
            u64 m59;
            u64 m60;
            if ((u32)(v2 + 0x1u) == 0) {
                u64 t0 = (u64)&((f32*)(l17))[(u64)(s32)(u32)l18];
                u64 t1 = (u64)(l11 - l17);
                u64 t2 = (u64)((s64)t1 >> 2);
                u64 m2;
                u64 m4;
                if (t0 != (u64)(u64)((u8*)l11 + 0x4)) {
                    u64 m1;  // warm 10
                    u64 l19 = t2;  // warm 10
                    u64 l20 = (u64)(u64)(u8*)l11 + 0x4;  // warm 10
                    for (;;) {  // warm 10
                        u32 v3 = At<u32>((void*)l20, 0x0);
                        u64 t3 = (u64)&((f32*)(l17))[l19];
                        At<u32>((void*)t3, 0x0) = v3;
                        u64 v4 = self->mUnk140;
                        u64 v5 = (u64)(s32)self->mUnk138;
                        u64 t4 = (u64)&((f32*)(v4))[v5];
                        if ((u64)(u64)((u8*)l20 + 0x4) != t4) {
                            u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                            u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                            l19 = nl19;
                            l20 = nl20;
                            continue;
                        } else {
                            m1 = v4;
                            break;
                        }
                    }
                    m2 = (u64)(u64)(u8*)l19 + 0x1;  // warm 10
                    m4 = m1;  // warm 10
                } else {
                    m2 = t2;
                    m4 = l17;
                }
                self->mUnk138 = (u32)m2;
                m62 = m4;
                m63 = (u64)(u32)m2;
                m61 = l11;
                m59 = l8;
                m60 = l9;
            } else {
                u64 m57;
                u64 m58;
                u64 m56;
                u64 m54;
                u64 m55;
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v2);
                if (!ent0) {
                    u64 t8 = (u64)&((f32*)(l17))[(u64)(s32)(u32)l18];
                    u64 t9 = (u64)(l11 - l17);
                    u64 t10 = (u64)((s64)t9 >> 2);
                    u64 m8;
                    u64 m10;
                    if (t8 != (u64)(u64)((u8*)l11 + 0x4)) {
                        u64 m7;
                        u64 l21 = t10;
                        u64 l22 = (u64)(u64)(u8*)l11 + 0x4;
                        for (;;) {
                            u32 v7 = At<u32>((void*)l22, 0x0);
                            u64 t11 = (u64)&((f32*)(l17))[l21];
                            At<u32>((void*)t11, 0x0) = v7;
                            u64 v8 = self->mUnk140;
                            u64 v9 = (u64)(s32)self->mUnk138;
                            u64 t12 = (u64)&((f32*)(v8))[v9];
                            if ((u64)(u64)((u8*)l22 + 0x4) != t12) {
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                                u64 nl22 = (u64)(u64)(u8*)l22 + 0x4;
                                l21 = nl21;
                                l22 = nl22;
                                continue;
                            } else {
                                m7 = v8;
                                break;
                            }
                        }
                        m8 = (u64)(u64)(u8*)l21 + 0x1;
                        m10 = m7;
                    } else {
                        m8 = t10;
                        m10 = l17;
                    }
                    self->mUnk138 = (u32)m8;
                    m57 = m10;
                    m58 = (u64)(u32)m8;
                    m56 = l11;
                    m54 = l8;
                    m55 = l9;
                } else {
                    u64 m52;
                    u64 m53;
                    u64 m51;
                    u64 m49;
                    u64 m50;
                    u64 m47;
                    u64 m48;
                    u64 m46;
                    u64 m44;
                    u64 m45;
                    u64 v6 = (u64)ent0;
                    u64 v18 = At<u64>((void*)v6, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v19)(v6);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m42;
                    u64 m43;
                    u64 m41;
                    u64 m39;
                    u64 m40;
                    if ((u32)r0 != 0x8666855Au) {
                        u64 v20 = self->mUnk140;
                        u32 v21 = self->mUnk138;
                        u64 t24 = (u64)&((f32*)(v20))[(u64)(s32)v21];
                        u64 t25 = (u64)(l11 - v20);
                        u64 t26 = (u64)((s64)t25 >> 2);
                        u64 m26;
                        u64 m28;
                        if (t24 != (u64)(u64)((u8*)l11 + 0x4)) {
                            u64 m25;
                            u64 l27 = t26;
                            u64 l28 = (u64)(u64)(u8*)l11 + 0x4;
                            for (;;) {
                                u32 v22 = At<u32>((void*)l28, 0x0);
                                u64 t27 = (u64)&((f32*)(v20))[l27];
                                At<u32>((void*)t27, 0x0) = v22;
                                u64 v23 = self->mUnk140;
                                u64 v24 = (u64)(s32)self->mUnk138;
                                u64 t28 = (u64)&((f32*)(v23))[v24];
                                if ((u64)(u64)((u8*)l28 + 0x4) != t28) {
                                    u64 nl27 = (u64)(u64)(u8*)l27 + 0x1;
                                    u64 nl28 = (u64)(u64)(u8*)l28 + 0x4;
                                    l27 = nl27;
                                    l28 = nl28;
                                    continue;
                                } else {
                                    m25 = v23;
                                    break;
                                }
                            }
                            m26 = (u64)(u64)(u8*)l27 + 0x1;
                            m28 = m25;
                        } else {
                            m26 = t26;
                            m28 = v20;
                        }
                        self->mUnk138 = (u32)m26;
                        m42 = m28;
                        m43 = (u64)(u32)m26;
                        m41 = l11;
                        m39 = r0;
                        m40 = y0;
                    } else {
                        Pair2 p1 = Fn_710014925C(v6, f0);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        u32 v25 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t29 = (u32)(v25 & 0xF8u);
                        u32 v26 = At<u32>((void*)v6, 0x3C);
                        u64 m37;
                        u64 m38;
                        u64 m36;
                        if ((t29 == 0xD8u) ? v26 == 0x0u : 1) {
                            u64 v27 = self->mUnk140;
                            u64 t30 = (u64)(l11 - v27);
                            u64 v28 = (u64)(s32)self->mUnk138;
                            u64 t31 = (u64)&((f32*)(v27))[v28];
                            u64 t32 = (u64)((s64)t30 >> 2);
                            u64 m35;
                            u64 m34;
                            if (t31 == (u64)(u64)((u8*)l11 + 0x4)) {
                                m35 = t32;
                                m34 = v27;
                            } else {
                                u64 m30;
                                u64 l29 = (u64)(u64)(u8*)l11 + 0x4;
                                u64 l30 = t32;
                                for (;;) {
                                    u32 v29 = At<u32>((void*)l29, 0x0);
                                    u64 t33 = (u64)&((f32*)(v27))[l30];
                                    At<u32>((void*)t33, 0x0) = v29;
                                    u64 v30 = self->mUnk140;
                                    u64 v31 = (u64)(s32)self->mUnk138;
                                    u64 t34 = (u64)&((f32*)(v30))[v31];
                                    if ((u64)(u64)((u8*)l29 + 0x4) != t34) {
                                        u64 nl29 = (u64)(u64)(u8*)l29 + 0x4;
                                        u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                        l29 = nl29;
                                        l30 = nl30;
                                        continue;
                                    } else {
                                        m30 = v30;
                                        break;
                                    }
                                }
                                m35 = (u64)(u64)(u8*)l30 + 0x1;
                                m34 = m30;
                            }
                            self->mUnk138 = (u32)m35;
                            m37 = m34;
                            m38 = m35;
                            m36 = l11;
                        } else {
                            f32 v32 = At<f32>((void*)v6, 0x38);
                            f32 v33 = At<f32>(self, 0x178);
                            f32 t35 = v32 + v33;
                            u64 v34 = self->mUnk140;
                            u32 v35 = self->mUnk138;
                            At<f32>(self, 0x178) = t35;
                            m37 = v34;
                            m38 = (u64)v35;
                            m36 = (u64)(u64)(u8*)l11 + 0x4;
                        }
                        m42 = m37;
                        m43 = m38;
                        m41 = m36;
                        m39 = r1;
                        m40 = y1;
                    }
                    m47 = m42;
                    m48 = m43;
                    m46 = m41;
                    m44 = m39;
                    m45 = m40;
                    m52 = m47;
                    m53 = m48;
                    m51 = m46;
                    m49 = m44;
                    m50 = m45;
                    m57 = m52;
                    m58 = m53;
                    m56 = m51;
                    m54 = m49;
                    m55 = m50;
                }
                m62 = m57;
                m63 = m58;
                m61 = m56;
                m59 = m54;
                m60 = m55;
            }
            u64 t36 = (u64)&((f32*)(m62))[(u64)(s32)(u32)m63];
            if (m61 == t36) {
                m64 = m59;
                break;
            } else {
                u64 nl8 = m59;
                u64 nl9 = m60;
                u64 nl11 = m61;
                u64 nl17 = m62;
                u64 nl18 = m63;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l17 = nl17;
                l18 = nl18;
                continue;
            }
        }
        m70 = m64;
    } else {
        m70 = (u64)(u64)self;
    }
    return m70;
}
