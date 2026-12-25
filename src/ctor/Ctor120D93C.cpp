// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100CAE9EC(void*, u64) __asm__("Fn_7100CAE9EC");
void Fn_7100FF6A70(u64, u64) __asm__("Fn_7100FF6A70");
f32 Fn_71012013A8() __asm__("Fn_71012013A8");
bool Fn_7101208BB0(u64) __asm__("Fn_7101208BB0");
void Fn_710120D76C(void*, u64, f32) __asm__("Fn_710120D76C");
u64 Fn_FindEntity61BA20(u64, u64) __asm__("_Z16FindEntity61BA20RK8ParamSetP11EntityWorld");

struct Obj120D93C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x340];
    u64 mUnk378;  // 0x378
    u8 mPad380[0x8];
    u64 mUnk388;  // 0x388
    u8 mPad390[0x44];
    f32 mUnk3D4;  // 0x3D4
    u8 mPad3D8[0x10];
    u32 mUnk3E8;  // 0x3E8
    u8 mPad3EC[0x874];
    u32 mUnkC60;  // 0xC60
};

u32 Init120D93C(Obj120D93C* self, u64 a1, f32 f0);

// 0x710120D93C
u32 Init120D93C(Obj120D93C* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m248;
    u32 m220;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        m220 = 0x0;
    } else {
        u32 m192;
        u32 m164;
        u32 m142;
        u64 v7 = (u64)ent0;
        u64 v12 = self->mUnk30;
        u64 v13 = (u64)(s32)At<u32>((void*)v7, 0xA8);
        u32 v14 = At<u32>((void*)v12, 0x58);
        u64 v15 = At<u64>((void*)v7, 0xB0);
        u64 t12 = (u64)(v15 + (v13 << 2));
        u64 m23;
        u64 m26;
        u64 m24;
        if ((s32)(u32)v13 < (s32)0x1u) {
            m23 = v15;
            m26 = 0x0;
            m24 = 0x0;
        } else {
            u64 t13 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
            u64 m17;
            void* m20;
            u64 m18;
            u64 l2 = v15;
            u64 l3 = t13;
            for (;;) {
                u64 t14 = (u64)(l3 >> 1);
                u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t16 = (u64)(l3 + t15);
                u64 t17 = (u64)&((f32*)(l2))[t14];
                u32 v16 = At<u32>((void*)t17, 0x0);
                u64 t18 = (u64)((v16 < v14) ? t16 : t14);
                u64 t19 = (u64)((v16 < v14) ? (u64)(u64)((u8*)t17 + 0x4) : l2);
                if ((s64)t18 > (s64)0x0ull) {
                    u64 nl2 = t19;
                    u64 nl3 = t18;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m17 = t19;
                    m20 = (u8*)t17 + 0x4;
                    m18 = t18;
                    break;
                }
            }
            m23 = m17;
            m26 = (u64)(u64)m20;
            m24 = m18;
        }
        u32 m33;
        u64 m34;
        if (t12 == m23) {
            m33 = 0x0;
            m34 = m24;
        } else {
            u32 v17 = At<u32>((void*)m23, 0x0);
            u32 m31;
            u64 m32;
            if (v17 <= v14) {
                u64 v18 = At<u64>((void*)v7, 0xC0);
                u32 m29;
                u64 m30;
                if (v18 == 0) {
                    m29 = 0x0;
                    m30 = v18;
                } else {
                    u64 t20 = (u64)(m23 - v15);
                    u64 t21 = (u64)(v18 + (t20 << 1));
                    u32 v19 = (u32)At<u8>((void*)t21, 0x5);
                    u32 t22 = (u32)((v19 != 0x0u) ? 1 : 0);
                    m29 = 0x1;
                    m30 = (u64)t22;
                }
                m31 = m29;
                m32 = m30;
            } else {
                m31 = 0x0;
                m32 = (u64)v17;
            }
            m33 = m31;
            m34 = m32;
        }
        u64 m42;
        if ((s32)(u32)v13 < (s32)0x1u) {
            m42 = v15;
        } else {
            u64 t23 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
            u64 m36;
            u64 l4 = v15;
            u64 l5 = t23;
            u64 l6 = m26;
            for (;;) {
                u64 t24 = (u64)(l5 >> 1);
                u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                u64 t26 = (u64)(l5 + t25);
                u64 t27 = (u64)(l4 + (t24 << 2));
                u32 v20 = At<u32>((void*)t27, 0x0);
                u64 t28 = (u64)((v20 < v14) ? t26 : t24);
                u64 t29 = (u64)((v20 < v14) ? (u64)(u64)((u8*)t27 + 0x4) : l4);
                if ((s64)t28 > (s64)0x0ull) {
                    u64 nl4 = t29;
                    u64 nl5 = t28;
                    u64 nl6 = t24;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m36 = t29;
                    break;
                }
            }
            m42 = m36;
        }
        u32 m124;
        if (t12 == m42) {
            m124 = 0x0;
        } else {
            u32 v21 = At<u32>((void*)m42, 0x0);
            u32 m106;
            if (v21 <= v14) {
                u64 v22 = At<u64>((void*)v7, 0xC0);
                u32 m88;
                if (v22 == 0) {
                    m88 = 0x0;
                } else {
                    u64 t30 = (u64)(m42 - v15);
                    u64 t31 = (u64)(v22 + (t30 << 1));
                    u32 v23 = (u32)At<u8>((void*)t31, 0x4);
                    u32 m70;
                    if (v23 == 0) {
                        m70 = 0x0;
                    } else {
                        u32 t32 = (u32)(m33 & (u32)m34);
                        Fn_7100FF6A70(v7, a1);
                        if (t32 != 0) {
                            u64 v24 = self->mUnk20;
                            u64 r2 = Fn_FindEntity61BA20(v24, a1);
                            if (!(r2 == 0)) {
                                f32 r3 = Fn_71012013A8();
                                self->mUnk3D4 = r3;
                            }
                            bool r4 = Fn_7101208BB0(a1);
                            if (!r4) {
                                self->mUnk388 = 0x0;
                                self->mUnk378 = 0x0;
                                Fn_7100CAE9EC(self, a1);
                                self->mUnkC60 = 0x0;
                            } else {
                                Fn_710120D76C(self, a1, f0);
                            }
                        } else {
                            self->mUnk3E8 = 0xFFFFFFFF;
                        }
                        m70 = 0x1;
                    }
                    m88 = m70;
                }
                m106 = m88;
            } else {
                m106 = 0x0;
            }
            m124 = m106;
        }
        m142 = m124;
        m164 = m142;
        m192 = m164;
        m220 = m192;
    }
    m248 = m220;
    return m248;
}
