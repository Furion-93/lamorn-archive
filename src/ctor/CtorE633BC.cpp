// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE633BC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
    u8 mPad3A[0x2];
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x8];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x1F];
    u16 mUnk68;  // 0x68
    u8 mPad6A[0x12];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u32 InitE633BC(ObjE633BC* self, u8* a1);

// 0x7100E633BC
u32 InitE633BC(ObjE633BC* self, u8* a1) {
    u32 v0 = (u32)(s16)self->mUnk68;
    if (!((s32)v0 < (s32)1)) {
        u32 v1 = At<u16>(a1, 0x16);
        u64 t0 = (u64)v0 & 0xFFFFull;
        u64 t1 = (u64)a1 + (u64)v1;
        u64 t2 = t1 + 0x30ull;
        u64 l0 = (u64)self + 0x74;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>(l0, -8);
            u64 t3 = l1 - 1;
            u64 t4 = (u64)(((u64)v2 >> 21) & 7);
            u64 t5 = (u64)v2 & 0x3Full;
            u64 t6 = (u64)(((u64)v2 >> 6) & 0x3FF);
            u8* t7 = (u8*)((u64)&((u64*)(t2))[t4]);
            u64 v3 = At<u64>(t7, 0);
            u8* t8 = (u8*)((u64)&((u64*)(v3))[t5]);
            u64 v4 = At<u64>(t8, 0);
            u8* t9 = (u8*)((u64)&((f32*)(v4))[t6]);
            u32 v5 = At<u32>(t9, 0x4);
            At<u32>(l0, 0) = v5;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t3;
        }
    }
    u64 v6 = self->mUnk30;
    u8* v7 = At<u8*>(v6, 0);
    u64 v8 = At<u64>(v7, 0x10);
    ((void (*)(u64, void*, void*))v8)(v6, (u8*)self + 0x38, (u8*)self + 0x74);
    u64 v9 = self->mUnk98;
    if (v9 != 0) {
        u32 v10 = self->mUnk39;  // cold
        f32 v11 = self->mUnk3C;  // cold
        u32 v12 = self->mUnk38;  // cold
        u8* t10 = (u8*)((u64)&((f32*)(v9))[(u64)v10]);  // cold
        f32 v13 = At<f32>(t10, 0);  // cold
        f32 t11 = v11 * v13;  // cold
        f64 t12 = (f64)t11;  // cold
        f64 m11;  // cold
        if ((u64)v12 < 2) {  // cold
            m11 = t12;  // cold
        } else {
            u64 t13 = (u64)v12 - 1;  // cold
            f64 m6;  // cold
            f64 l2 = t12;  // cold
            u64 l3 = 0;  // cold
            for (;;) {  // cold
                u8* t14 = (u8*)((u64)((u8*)self + 0x3A) + l3);  // cold
                u32 v14 = At<u8>(t14, 0);  // cold
                u8* t15 = (u8*)((u64)((u64)((u64)self + 0x3A) + (l3 << 2)));  // cold
                f32 v15 = At<f32>(t15, 0x6);  // cold
                u8* t16 = (u8*)((u64)&((f32*)(v9))[(u64)v14]);  // cold
                f32 v16 = At<f32>(t16, 0);  // cold
                f64 t17 = (f64)v15;  // cold
                f64 t18 = (f64)v16;  // cold
                f64 t19 = __builtin_elementwise_fma(t17, t18, l2);  // cold
                if (t13 != (u64)((u64)l3 + 0x1)) {  // cold
                    l2 = t19;  // cold
                    l3 = (u64)l3 + 0x1;  // cold
                    continue;
                }
                m6 = t19;  // cold
                break;
            }
            m11 = m6;  // cold
        }
        f64 t20 = 1.0 / m11;  // cold
        f32 t21 = (f32)t20;  // cold
        self->mUnk80 = t21;  // cold
    }
    u32 v17 = self->mUnk48;
    if ((u64)v17 != 0) {
        u64 l4 = 0;
        for (;;) {
            u8* t22 = (u8*)((u64)((u8*)self + 0x49) + l4);
            u32 v18 = At<u8>(t22, 0);
            u64 v19 = self->mUnk98;
            u64 v20 = self->mUnkA0;
            u8* t23 = (u8*)((u64)&((u64*)(v20))[(u64)v18]);
            u8* v21 = At<u8*>(t23, 0);
            u8* v22 = At<u8*>(v21, 0x8);
            f32 m15;
            if (v19 != 0) {
                u32 v23 = At<u16>(v22, 0x26);  // cold
                u32 t24 = v23 - 1;  // cold
                f32 t25 = (f32)(s32)t24;  // cold
                m15 = t25;  // cold
            } else {
                f32 v24 = At<f32>(v22, 0x20);
                m15 = v24;
            }
            f32 v25 = self->mUnk7C;
            u8* t26 = (u8*)((u64)((u64)((u64)self + 0x49) + (l4 << 2)));
            f32 t27 = v25 * m15;
            f32 t28 = t27 * 1024.0f;
            f32 t29 = t28 + 0.5f;
            f32 t30 = __builtin_floorf(t29);
            [[gnu::nodebug]] f32 t31 = t30 * 0.0009765625f;
            At<f32>(t26, 0xF) = t31;
            if ((u64)v17 != (u64)((u64)l4 + 0x1)) {
                l4 = (u64)((u64)l4 + 0x1);
                continue;
            }
            break;
        }
    }
    return 1;
}
