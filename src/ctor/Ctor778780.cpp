// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710077894C(u64, u32) __asm__("Fn_710077894C");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj778780 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Ret778780 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret778780 Init778780(Obj778780* self, u64 a1, u32 a2, f32 f0);

// 0x7100778780
Ret778780 Init778780(Obj778780* self, u64 a1, u32 a2, f32 f0) {
    Ret778780 ret;
    u64 m47;
    if ((u32)((u32)a2 + 0x1u) != 0) {
        u32 v0 = self->mUnk38;
        u64 m15;
        u64 m13;
        u64 m11;
        u64 m9;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x7240E1B9u);
        if (!ent0) {
            m11 = 0x0;
            m9 = (u64)(u64)self;
        } else {
            u64 m7;  // cold
            u64 m5;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 v1 = (u64)ent0;  // cold
            m0 = v1;  // cold
            m3 = m0;  // cold
            m1 = (u64)self;  // cold
            m7 = m3;  // cold
            m5 = m1;  // cold
            m11 = m7;  // cold
            m9 = m5;  // cold
        }
        m15 = m11;
        m13 = m9;
        u64 v6 = (u64)(s32)At<u32>((void*)m15, 0x1C0);
        u32 m21;
        if ((u32)v6 == 0) {
            m21 = 0xFFFF;
        } else {
            u64 v7 = At<u64>((void*)m15, 0x1C8);
            u64 t4 = (u64)(v6 << 1);
            u64 v8 = At<u64>((void*)m15, 0x1A8);
            u32 m17;
            u64 l0 = v7;
            u64 l1 = t4;
            for (;;) {
                u32 v9 = (u32)At<u16>((void*)l0, 0x0);
                u64 t5 = (u64)((u8*)v8) + ((u64)v9 << 2);
                u32 v10 = At<u32>((void*)t5, 0x0);
                if (v10 == (u32)a2) {
                    m17 = v9;
                    break;
                } else {
                    u64 t6 = (u64)(l1 - 0x2ull);
                    if (l1 != 0x2ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m17 = 0xFFFF;
                        break;
                    }
                }
            }
            m21 = m17;
        }
        u32 v11 = At<u32>((void*)m15, 0x190);
        u64 m43;
        if ((s32)v11 <= (s32)m21) {
            ret.mUnk24 = 0x0;
            m43 = m13;
        } else {
            u64 v12 = At<u64>((void*)m15, 0x198);
            u64 t7 = (u64)((u8*)v12) + ((u64)(u32)m21 << 2);
            u32 v13 = At<u32>((void*)t7, 0x0);
            u64 m39;
            if (v13 != 0x1u) {
                ret.mUnk24 = 0x0;
                m39 = m13;
            } else {
                u64 v14 = At<u64>((void*)m15, 0x1B8);
                u64 t8 = (u64)(v14 + (u64)(u64)(u32)m21 * (u64)(u64)(u32)0x30u);
                f32 v15 = At<f32>((void*)t8, 0xC);
                f32 v16 = At<f32>((void*)t8, 0x1C);
                f32 v17 = At<f32>((void*)t8, 0x2C);
                Floats3f r1 = Fn_710077894C(m15, (u64)m21);
                u64 v18 = self->mUnk30;
                f32 v19 = At<f32>((void*)v18, 0x8);
                f32 m35;
                f32 m36;
                f32 m34;
                u64 m37;
                if (!(v19 == 0.0f)) {
                    Floats3f r2 = Fn_RotateVector(t8, (u8*)v18 + 0x8);
                    f32 t9 = v15 + r2.f0;
                    f32 t10 = v16 + r2.f1;
                    f32 t11 = v17 + r2.f2;
                    m35 = t9;
                    m36 = t10;
                    m34 = t11;
                    m37 = 0x0;
                } else {
                    f32 v20 = At<f32>((void*)v18, 0xC);
                    f32 m30;
                    f32 m31;
                    f32 m29;
                    u64 m32;
                    if (!(v20 == 0.0f)) {
                        Floats3f r3 = Fn_RotateVector(t8, (u8*)v18 + 0x8);
                        f32 t12 = v15 + r3.f0;
                        f32 t13 = v16 + r3.f1;
                        f32 t14 = v17 + r3.f2;
                        m30 = t12;
                        m31 = t13;
                        m29 = t14;
                        m32 = 0x0;
                    } else {
                        f32 v21 = At<f32>((void*)v18, 0x10);
                        f32 m25;
                        f32 m26;
                        f32 m24;
                        u64 m27;
                        if (v21 == 0.0f) {
                            m25 = v15;
                            m26 = v16;
                            m24 = v17;
                            m27 = 0x0;
                        } else {
                            Floats3f r4 = Fn_RotateVector(t8, (u8*)v18 + 0x8);
                            f32 t15 = v15 + r4.f0;
                            f32 t16 = v16 + r4.f1;
                            f32 t17 = v17 + r4.f2;
                            m25 = t15;
                            m26 = t16;
                            m24 = t17;
                            m27 = 0x0;
                        }
                        m30 = m25;
                        m31 = m26;
                        m29 = m24;
                        m32 = m27;
                    }
                    m35 = m30;
                    m36 = m31;
                    m34 = m29;
                    m37 = m32;
                }
                f32 t18 = r1.f0 * f0;
                f32 t19 = r1.f1 * f0;
                f32 t20 = r1.f2 * f0;
                ret.mUnk24 = 0x1;
                ret.mUnk10 = r1.f1;
                ret.mUnk14 = r1.f2;
                ret.mUnk18 = 0x0;
                f32 t21 = t18 + m35;
                f32 t22 = t19 + m36;
                ret.mUnk20 = 0x0;
                f32 t23 = (!(f0 > 0.0f)) ? m35 : t21;
                f32 t24 = (!(f0 > 0.0f)) ? m36 : t22;
                ret.mUnk00 = t23;
                ret.mUnk04 = t24;
                f32 t25 = t20 + m34;
                f32 t26 = (!(f0 > 0.0f)) ? m34 : t25;
                ret.mUnk08 = t26;
                ret.mUnk0C = r1.f0;
                m39 = m37;
            }
            m43 = m39;
        }
        m47 = m43;
    } else {
        ret.mUnk24 = 0x0;
        m47 = (u64)(u64)self;
    }
    return ret;
}
