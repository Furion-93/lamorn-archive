// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDE0ADC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

u32 InitDE0ADC(ObjDE0ADC* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2);

// 0x7100DE0ADC
u32 InitDE0ADC(ObjDE0ADC* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk48;
    u64 t0 = (u64)(((u64)v0 >> 26) & 7);
    u32 v1 = At<u32>(a1, 0x64);
    u64 t1 = (u64)v0 & 0x7FFull;
    u8* t2 = (u8*)((u64)((u64)a1 + (t0 << 3)));
    u64 v2 = At<u64>(t2, 0x18);
    u32 m1;
    if (v1 == 0) {
        u32 v3 = At<u8>(a1, 0x60);
        u32 m0;
        if (v3 == 0) {
            m0 = v3;
        } else {
            u8* t3 = (u8*)((u64)&((f32*)(v2))[t1]);
            At<u32>(t3, 0) = 0;
            m0 = At<u32>(a1, 0x64);
        }
        m1 = m0;
    } else {
        m1 = v1;
    }
    u32 v5 = self->mUnk4C;
    u32 t4 = v5 - 1;
    u32 v6 = self->mUnk54;
    u32 m5;
    if (v6 != 0) {
        u32 m2;
        if ((s32)t4 > (s32)m1) {
            m2 = m1;
        } else {
            u32 v7 = self->mUnk50;
            u32 t5 = m1 - v7;
            u32 t6 = t4 - v7;
            u32 t7 = (u32)(t6 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)t6 == -1) ? (s32)t5 : (s32)t5 / (s32)t6);
            m2 = (t5 - t7 * t6) + v7;
        }
        m5 = m2;
    } else {
        u32 t10 = (u32)(((s32)m1 < (s32)t4) ? m1 : t4);
        m5 = t10;
    }
    f32 t11 = (f32)(s32)m5;
    u64 v8 = self->mUnk30;
    u8* t12 = (u8*)((u64)&((f32*)(v2))[t1]);
    u32 v9 = At<u32>(t12, 0);
    u8* t13 = (u8*)((u64)&((f32*)(v8))[(u64)(s32)v9]);
    u32 v11 = self->mUnk18;
    u32 t14 = v11 - 1;
    f32 t15 = At<f32>(a1, 0x58) + t11;
    f32 v12 = At<f32>(t13, 0);
    f32 m45;
    if ((v9 == t14) ? t15 >= v12 : 0) {
        u64 v13 = self->mUnk20;
        u64 t16 = (u64)(s32)v9;
        u8* t17 = (u8*)((u64)&((f32*)(v13))[t16]);
        m45 = At<f32>(t17, 0);
    } else {
        f32 m37;
        if (t15 < v12) {
            f32 m15;
            if (v9 != 0) {
                u8* t18 = (u8*)((u64)&((f32*)(v2))[t1]);
                At<u32>(t18, 0) = 0;
                u64 v15 = self->mUnk30;
                f32 v16 = At<f32>(v15, 0);
                f32 m8;
                if (t15 < v16) {
                    m8 = At<f32>((u8*)self->mUnk20, 0);
                } else {
                    f32 v19 = At<f32>(v15, 0x4);
                    f32 l0 = v19;
                    u64 l1 = 0;
                    u64 l2 = v15;
                    u64 l3 = self->mUnk40;
                    for (;;) {
                        if (!(t15 > l0)) {
                            break;
                        }
                        u32 t19 = (u32)l1 + 1;
                        u8* t20 = (u8*)((u64)&((f32*)(v2))[t1]);
                        At<u32>(t20, 0) = t19;
                        l0 = At<f32>(l2, 0x8);
                        l1 = (u64)t19;
                        l2 = (u64)l2 + 0x4;
                        l3 = (u64)l3 + 0x4;
                    }
                    f32 t21 = t15 - At<f32>(l2, 0);
                    u64 v23 = self->mUnk20;
                    f32 v24 = At<f32>(l3, 0);
                    u8* t22 = (u8*)((u64)&((f32*)(v23))[(u64)(s32)(u32)l1]);
                    [[gnu::nodebug]] f32 t23 = t21 * v24;
                    f32 v25 = At<f32>(t22, 0);
                    f32 t24 = At<f32>(t22, 0x4) - v25;
                    m8 = __builtin_elementwise_fma(t24, t23, v25);
                }
                m15 = m8;
            } else {
                m15 = At<f32>((u8*)self->mUnk20, 0);
            }
            m37 = m15;
        } else {
            u64 t26 = (u64)&((f32*)(self->mUnk40))[(u64)(s32)v9];
            f32 v30 = At<f32>(t13, 0x4);
            f32 m29;
            if (t15 > v30) {
                u32 t27 = v9 + 1;
                u8* t28 = (u8*)((u64)&((f32*)(v2))[t1]);
                At<u32>(t28, 0) = t27;
                f32 m22;
                if (t27 != t14) {
                    f32 t30 = t15 - At<f32>(t13, 0x4);
                    u64 v32 = self->mUnk20;
                    f32 v33 = At<f32>((u8*)(t26 + 4), 0);
                    u8* t31 = (u8*)((u64)&((f32*)(v32))[(u64)(s32)t27]);
                    [[gnu::nodebug]] f32 t32 = t30 * v33;
                    f32 v34 = At<f32>(t31, 0);
                    f32 t33 = At<f32>(t31, 0x4) - v34;
                    m22 = __builtin_elementwise_fma(t33, t32, v34);
                } else {
                    u64 v36 = self->mUnk20;
                    u64 v37 = (u64)(s32)self->mUnk18;
                    u8* t35 = (u8*)((u64)&((f32*)(v36))[v37]);
                    m22 = At<f32>(t35, -4);
                }
                m29 = m22;
            } else {
                f32 t36 = t15 - At<f32>(t13, 0);
                f32 v41 = At<f32>(t26, 0);
                u8* t37 = (u8*)((u64)&((f32*)(self->mUnk20))[(u64)(s32)v9]);
                [[gnu::nodebug]] f32 t38 = t36 * v41;
                f32 v42 = At<f32>(t37, 0);
                f32 t39 = At<f32>(t37, 0x4) - v42;
                m29 = __builtin_elementwise_fma(t39, t38, v42);
            }
            m37 = m29;
        }
        m45 = m37;
    }
    At<f32>(a3, 0) = m45;
    return 1;
}
