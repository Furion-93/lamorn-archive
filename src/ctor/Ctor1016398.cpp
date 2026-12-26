// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj1016398 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get1016398(Obj1016398* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7101016398
Floats3f Get1016398(Obj1016398* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    u8* v0 = (u8*)self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x148);
    f32 m41;
    f32 m42;
    f32 m43;
    if ((u32)v1 == 0) {
        m41 = 0.0f;
        m42 = 0.0f;
        m43 = 0.0f;
    } else {
        u64 v2 = At<u64>(v0, 0x150);  // cold
        u64 t1 = (v1 + (v1 << 2)) << 4;  // cold
        u64 m36;  // cold
        f32 m30;  // cold
        f32 m31;  // cold
        f32 m32;  // cold
        f32 l0 = 0.0f;  // cold
        f32 l1 = 0.0f;  // cold
        f32 l2 = 0.0f;  // cold
        f32 l3 = f4;  // cold
        u64 l4 = t1;  // cold
        u64 l5 = 0;  // cold
        u64 l6 = v2;  // cold
        for (;;) {  // cold
            u64 nl6 = (u64)l6 + 0x50;
            u32 v3 = At<u32>(l6, 0);
            f32 m24;
            f32 m25;
            f32 m26;
            f32 m27;
            u64 m29;
            if ((u32)(v3 + 1) == 0) {
                m24 = l0;
                m25 = l1;
                m26 = l2;
                m27 = l3;
                m29 = l5;
            } else {
                u8* t4 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v3 & 0x1FFFFull)]);
                u8* v4 = At<u8*>(t4, 0);
                f32 m18;
                f32 m19;
                f32 m20;
                f32 m21;
                u64 m23;
                if (v4 == 0) {
                    m18 = l0;
                    m19 = l1;
                    m20 = l2;
                    m21 = l3;
                    m23 = l5;
                } else {
                    u32 v5 = At<u32>(v4, 0x18);
                    f32 m12;
                    f32 m13;
                    f32 m14;
                    f32 m15;
                    u64 m17;
                    if (v5 != v3) {
                        m12 = l0;
                        m13 = l1;
                        m14 = l2;
                        m15 = l3;
                        m17 = l5;
                    } else {
                        u32 t5 = At<u8>(v4, 0x1C) & 6;
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        u64 m11;
                        if (t5 != 2) {
                            m6 = l0;
                            m7 = l1;
                            m8 = l2;
                            m9 = l3;
                            m11 = l5;
                        } else {
                            u8* v7 = At<u8*>(v4, 0x20);
                            f32 m0;
                            f32 m1;
                            f32 m2;
                            f32 m3;
                            u64 m5;
                            if (v7 == 0) {
                                m0 = l0;
                                m1 = l1;
                                m2 = l2;
                                m3 = l3;
                                m5 = l5;
                            } else {
                                u8* v8 = At<u8*>(v7, 0x38);
                                f32 v9 = At<f32>(v8, 0x3C);
                                f32 v10 = At<f32>(v8, 0x40);
                                f32 t7 = l0 + v9;
                                f32 t8 = l2 + At<f32>(v8, 0x44);
                                m0 = t7;
                                m1 = l1 + v10;
                                m2 = t8;
                                m3 = v10;
                                m5 = (u64)l5 + 0x1;
                            }
                            m6 = m0;
                            m7 = m1;
                            m8 = m2;
                            m9 = m3;
                            m11 = m5;
                        }
                        m12 = m6;
                        m13 = m7;
                        m14 = m8;
                        m15 = m9;
                        m17 = m11;
                    }
                    m18 = m12;
                    m19 = m13;
                    m20 = m14;
                    m21 = m15;
                    m23 = m17;
                }
                m24 = m18;
                m25 = m19;
                m26 = m20;
                m27 = m21;
                m29 = m23;
            }
            u64 t9 = l4 - 0x50ull;
            if (l4 == 0x50ull) {
                m36 = m29;
                m30 = m24;
                m31 = m25;
                m32 = m26;
                break;
            }
            f32 nl0 = m24;
            f32 nl1 = m25;
            f32 nl3 = m27;
            u64 nl5 = m29;
            l0 = nl0;
            l1 = nl1;
            l2 = m26;
            l3 = nl3;
            l4 = t9;
            l5 = nl5;
            l6 = nl6;
        }
        f32 m37;  // cold
        f32 m38;  // cold
        f32 m39;  // cold
        if (m36 > 1) {  // cold
            f32 t10 = (f32)(s64)m36;
            f32 t11 = 1.0f / t10;
            f32 t12 = m30 * t11;
            f32 t13 = m31 * t11;
            m37 = t12;
            m38 = t13;
            m39 = m32 * t11;
        } else {  // cold
            m37 = m30;
            m38 = m31;
            m39 = m32;
        }
        m41 = m37;  // cold
        m42 = m38;  // cold
        m43 = m39;  // cold
    }
    return {m41, m42, m43};
}
