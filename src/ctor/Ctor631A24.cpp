// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj631A24 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

Pair2 Fn_7100631A24(Obj631A24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                    f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100631A24");

// 0x7100631A24
Pair2 Fn_7100631A24(Obj631A24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                    f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    void* m20;
    u64 m18;
    u64 m19;
    if ((u64)a3 == 0) {
        m20 = self;
        m18 = (u64)self;
        m19 = a1;
    } else {
        u64 m12;
        u64 m13;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = 0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v0 = self->mUnk00;
            u64 v1 = self->mUnk08;
            u64 t1 = (l11 + (u64)a2) + v1;
            u64 v2 = (u64)(s32)self->mUnk18;
            u8* t4 = (u8*)((u64)&((Stride<16>*)(v0))[((t1 < v2) ? t1 : (t1 - v2))]);
            u32 m0 = DROP_REF_COUNT(At<u64>(t4, 0x8));
            u64 m6;
            u64 m7;
            if ((s32)m0 <= 0) {
                u64 v4 = At<u64>(t4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v4, 0x8))(v4);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m6 = r0;
                m7 = y0;
            } else {
                m6 = l8;
                m7 = l9;
            }
            if ((u64)l11 + 0x1 != (u64)a3) {
                l8 = m6;
                l9 = m7;
                l11 = (u64)l11 + 0x1;
                continue;
            }
            m12 = m6;
            m13 = m7;
            break;
        }
        m20 = self;
        m18 = m12;
        m19 = m13;
    }
    u64 v7 = (u64)(s32)At<u32>(m20, 0x1C);
    u64 t9 = (u64)a2 + (u64)a3;
    u64 t10 = v7 - t9;
    if (t10 > (u64)a2) {
        if ((u64)a2 != 0) {
            u64 l17 = m18;
            u64 l18 = m19;
            u64 l19 = 0;
            for (;;) {
                u64 v8 = At<u64>(m20, 0);
                u64 v9 = At<u64>(m20, 0x8);
                At<u64>(frame, 0x18) = l19;
                u64 v10 = (u64)(s32)At<u32>(m20, 0x18);
                u64 t13 = ((u64)a2 + (~l19)) + v9;
                u64 t14 = (u64)(((s64)t13 < (s64)v10) ? 0 : v10);
                u64 t15 = (u64)(((s64)t13 < (s64)0) ? v10 : -t14);
                u64 t16 = t15 + t13;
                u64 t17 = t13 + (u64)a3;
                u8* t18 = (u8*)((u64)&((Stride<16>*)(v8))[t16]);
                u64 t19 = (u64)(((s64)t17 < (s64)v10) ? 0 : v10);
                u64 t20 = (u64)(((s64)t17 < (s64)0) ? v10 : -t19);
                u8* t22 = (u8*)((u64)&((Stride<16>*)(v8))[(t20 + t17)]);
                u64 v11 = At<u64>(t18, 0);
                u64 v12 = At<u64>(t18, 0x8);
                At<u64>(t22, 0) = v11;
                At<u64>(t22, 0x8) = v12;
                ADD_REF_COUNT(v12);
                u32 m23 = DROP_REF_COUNT(At<u64>(t18, 0x8));
                u64 m25;
                u64 m26;
                if ((s32)m23 <= 0) {
                    u64 v14 = At<u64>(t18, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v14, 0x8))(v14);
                    m25 = p1.x;
                    m26 = p1.y;
                } else {
                    m25 = l17;
                    m26 = l18;
                }
                u64 v17 = At<u64>(frame, 0x18);
                if ((u64)((u64)v17 + 0x1) == (u64)a2) {
                    break;
                }
                l17 = m25;
                l18 = m26;
                l19 = (u64)v17 + 0x1;
            }
        }
        u64 t31 = At<u64>(m20, 0x8) + (u64)a3;
        u64 v19 = (u64)(s32)At<u32>(m20, 0x18);
        At<u64>(m20, 0x8) = (t31 < v19) ? t31 : (t31 - v19);
    } else {
        if (v7 != t9) {
            u64 l20 = m18;
            u64 l21 = m19;
            u64 l22 = 0;
            u64 l23 = t10;
            u64 l24 = t9;
            for (;;) {
                At<u64>(frame, 0x8) = l22;
                At<u64>(frame, 0x10) = l23;
                At<u64>(frame, 0x18) = l24;
                u64 v20 = At<u64>(m20, 0);
                u64 t34 = At<u64>(m20, 0x8) + l22;
                u64 t35 = t34 + l24;
                u64 v22 = (u64)(s32)At<u32>(m20, 0x18);
                u64 t36 = t34 + (u64)a2;
                u64 t39 = t36 - v22;
                u8* t40 = (u8*)((u64)&((Stride<16>*)(v20))[((t35 < v22) ? t35 : (t35 - v22))]);
                u8* t42 = (u8*)((u64)&((Stride<16>*)(v20))[((t36 < v22) ? t36 : t39)]);
                u64 v23 = At<u64>(t40, 0);
                u64 v24 = At<u64>(t40, 0x8);
                At<u64>(t42, 0) = v23;
                At<u64>(t42, 0x8) = v24;
                ADD_REF_COUNT(v24);
                u32 m35 = DROP_REF_COUNT(At<u64>(t40, 0x8));
                u64 m37;
                u64 m38;
                if ((s32)m35 <= 0) {
                    u64 v26 = At<u64>(t40, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v26, 0x8))(v26);
                    m37 = p2.x;
                    m38 = p2.y;
                } else {
                    m37 = l20;
                    m38 = l21;
                }
                u64 v29 = At<u64>(frame, 0x8);
                u64 v30 = At<u64>(frame, 0x10);
                u64 t51 = (v30 > 1) ? v30 : 0 + 1;
                u64 v31 = At<u64>(frame, 0x18);
                if ((u64)((u64)v29 + 0x1) == t51) {
                    break;
                }
                l20 = m37;
                l21 = m38;
                l22 = (u64)v29 + 0x1;
                l23 = v30;
                l24 = v31;
            }
        }
        u64 v32 = (u64)(s32)At<u32>(m20, 0x18);
        u64 t53 = (v32 - (u64)a3) + At<u64>(m20, 0x10);
        At<u64>(m20, 0x10) = t53 - ((t53 < v32) ? 0 : v32);
    }
    At<u32>(m20, 0x1C) = At<u32>(m20, 0x1C) - (u32)a3;
    return Pair2{(u64)m20, a2};
}
