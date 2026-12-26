// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF1F234 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    f32 mUnk60;  // 0x60
};

u32 InitF1F234(ObjF1F234* self, u8* a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);

// 0x7100F1F234
u32 InitF1F234(ObjF1F234* self, u8* a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2) {
    u32 m35;
    f32 m31;
    f32 m32;
    f32 m33;
    if ((s32)(u32)a2 > (s32)0x10u) {
        f32 v1 = self->mUnk50;  // cold
        u32 t0 = 0x3039u + At<u32>(a1, 0) * 0x41C64E6Du;  // cold
        At<u32>(a1, 0) = t0;  // cold
        u32 v2 = self->mUnk40;  // cold
        u32 m8;  // cold
        f32 m4;  // cold
        f32 m5;  // cold
        f32 m6;  // cold
        if ((s32)v2 < (s32)2) {  // cold
            m8 = 0;  // cold
            m4 = v1;  // cold
            m5 = f1;  // cold
            m6 = f2;  // cold
        } else {
            u32 t1 = t0 & 0xFFFFFFFu;  // cold
            u64 v3 = self->mUnk48;  // cold
            f32 t2 = (f32)(u32)t1;  // cold
            u32 t3 = v2 - 1;  // cold
            f32 t5 = v1 * (t2 * 3.725290298461914e-09f);  // cold
            u32 m2;  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 l0 = 0.0f;  // cold
            u64 l1 = 0;  // cold
            for (;;) {  // cold
                u8* t6 = (u8*)((u64)&((f32*)(v3))[l1]);  // cold
                f32 v4 = At<f32>(t6, 0);  // cold
                f32 t7 = l0 + v4;  // cold
                if (t7 >= t5) {  // cold
                    m2 = (u32)l1;  // cold
                    m0 = t7;  // cold
                    m1 = v4;  // cold
                    break;
                } else {
                    if ((u64)t3 != (u64)((u64)l1 + 0x1)) {  // cold
                        u64 nl1 = (u64)l1 + 0x1;  // cold
                        l0 = t7;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        m2 = t3;  // cold
                        m0 = t7;  // cold
                        m1 = v4;  // cold
                        break;
                    }
                }
            }
            m8 = m2;  // cold
            m4 = t5;  // cold
            m5 = m0;  // cold
            m6 = m1;  // cold
        }
        m35 = m8;  // cold
        m31 = m4;  // cold
        m32 = m5;  // cold
        m33 = m6;  // cold
    } else {
        u64 v5 = self->mUnk58;
        u32 v6 = At<u32>(v5, 0);
        f32 m17;
        f32 m18;
        if (v6 != 0) {
            u8* t8 = (u8*)((u64)(v5 + ((u64)(s32)(u32)a3 << 2)));  // cold
            f32 v7 = self->mUnk60;  // cold
            self->mUnk60 = v7 - At<f32>(t8, 0x4);  // cold
            At<u32>(t8, 0x4) = 0;  // cold
            m17 = self->mUnk60;  // cold
            m18 = v7;  // cold
        } else {
            if (!((s32)(u32)a2 < (s32)1)) {
                if (!((s32)self->mUnk40 < (s32)1)) {
                    f32 l2 = f0;
                    u64 l3 = 0;
                    u64 l4 = 0;
                    for (;;) {
                        u8* t10 = (u8*)((u64)&((f32*)(self->mUnk48))[l4]);
                        f32 v12 = At<f32>(t10, 0);
                        u8* t11 = (u8*)((u64)((u8*)v5 + 0x4) + ((u64)(s32)(u32)l3 << 2));
                        At<f32>(t11, 0) = v12;
                        u32 t12 = At<u32>(v5, 0) + 1;
                        At<u32>(v5, 0) = t12;
                        if ((u64)((u64)l4 + 0x1) >= (u64)(u32)a2) {
                            break;
                        } else {
                            u64 v14 = (u64)(s32)self->mUnk40;
                            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v14) {
                                f32 nl2 = v12;
                                l2 = nl2;
                                l3 = (u64)t12;
                                l4 = (u64)l4 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            f32 v15 = self->mUnk50;
            self->mUnk60 = v15;
            m17 = v15;
            m18 = f1;
        }
        u32 t13 = 0x3039u + At<u32>(a1, 0) * 0x41C64E6Du;
        At<u32>(a1, 0) = t13;
        u32 v17 = At<u32>(v5, 0);
        u32 m29;
        f32 m24;
        f32 m25;
        f32 m26;
        if ((s32)v17 < (s32)2) {
            m29 = 0;  // cold
            m24 = m17;  // cold
            m25 = m18;  // cold
            m26 = f2;  // cold
        } else {
            u32 t14 = t13 & 0xFFFFFFFu;
            u32 t15 = v17 - 1;
            f32 t16 = (f32)(u32)t14;
            f32 t18 = m17 * (t16 * 3.725290298461914e-09f);
            u32 m23;
            f32 m20;
            f32 m21;
            f32 l5 = 0.0f;
            u64 l6 = 0;
            for (;;) {
                u8* t19 = (u8*)((u64)((u8*)v5 + 0x4) + (l6 << 2));
                f32 v18 = At<f32>(t19, 0);
                f32 t20 = l5 + v18;
                if (t20 >= t18) {
                    m23 = (u32)l6;
                    m20 = t20;
                    m21 = v18;
                    break;
                } else {
                    if ((u64)t15 != (u64)((u64)l6 + 0x1)) {
                        f32 nl5 = t20;
                        u64 nl6 = (u64)l6 + 0x1;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m23 = t15;
                        m20 = t20;
                        m21 = v18;
                        break;
                    }
                }
            }
            m29 = m23;
            m24 = t18;
            m25 = m20;
            m26 = m21;
        }
        m35 = m29;
        m31 = m24;
        m32 = m25;
        m33 = m26;
    }
    return m35;
}
