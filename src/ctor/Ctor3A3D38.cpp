// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_SetRecordLocalPos(u64, u64, void*) __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");

struct Obj3A3D38 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2C];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
};

u64 Init3A3D38(Obj3A3D38* self, u8* a1, u64 a2, f32 f0);

// 0x71003A3D38
u64 Init3A3D38(Obj3A3D38* self, u8* a1, u64 a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk60;
    f32 v1 = self->mUnk64;
    f32 v2 = self->mUnk44;
    f32 v3 = self->mUnk48;
    u64 v4 = self->mUnk08;
    f32 t0 = v1 + f0;
    f32 v5 = self->mUnk3C;
    f32 v6 = self->mUnk40;
    f32 t1 = __builtin_elementwise_fma(v3, t0, v5);
    f32 v7 = self->mUnk4C;
    self->mUnk64 = t0;
    u32 v8 = (u32)At<u8>((void*)v4, 0xCB);
    f32 t2 = __builtin_elementwise_fma(v7, t0, v6);
    f32 t3 = v0 * -0.5f;
    f32 t4 = t0 * t3;
    f32 t5 = __builtin_elementwise_fma(t4, t0, t2);
    f32 m7;
    f32 m4;
    f32 m5;
    f32 m6;
    if (v8 != 0) {
        m7 = v2;
        m4 = t0;
        m5 = t3;
        m6 = t4;
    } else {
        f32 v9 = self->mUnk50;
        f32 t6 = __builtin_elementwise_fma(v9, t0, v2);
        u32 v10 = (u32)At<u8>((void*)v4, 0xCA);
        f32 m3;
        f32 m1;
        f32 m2;
        if (v10 != 0) {
            f32 v11 = self->mUnk5C;  // warm 1
            f32 t7 = t6 - v11;  // warm 1
            f32 m0;  // warm 1
            if (v9 > 0.0f) {  // warm 1
                f32 t8 = (t7 >= 0.0f) ? v11 : t6;  // warm 1
                m0 = t8;  // warm 1
            } else {
                f32 t9 = (t7 >= 0.0f) ? t6 : v11;  // cold
                m0 = t9;  // cold
            }
            m3 = m0;  // cold
            m1 = v11;  // cold
            m2 = t7;  // cold
        } else {
            m3 = t6;
            m1 = t0;
            m2 = t4;
        }
        m7 = m3;
        m4 = m1;
        m5 = v9;
        m6 = m2;
    }
    u64 v12 = At<u64>(a1, 0x0);
    At<f32>(loc4, 0x0) = t1;
    At<f32>(loc4, 0x4) = t5;
    At<f32>(loc4, 0x8) = m7;
    u64 v13 = At<u64>((void*)v12, 0x70);
    u64 r0 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v13)(a1, m4, m5, m6, -0.5f, t2);
    u64 r1 = Fn_SetRecordLocalPos(r0, a2, (loc4 + 0x0));
    u64 v14 = self->mUnk08;
    u32 v15 = (u32)At<u8>((void*)v14, 0xD1);
    if (v15 != 0) {
        f32 v16 = self->mUnk54;  // cold
        f32 v17 = self->mUnk58;  // cold
        f32 t10 = v17 - t5;  // cold
        f32 v18 = self->mUnk3C;  // cold
        f32 v19 = self->mUnk40;  // cold
        f32 t11 = v17 - v19;  // cold
        f32 v20 = self->mUnk44;  // cold
        f32 t12 = v16 - t1;  // cold
        f32 t13 = v16 - v18;  // cold
        f32 v21 = self->mUnk5C;  // cold
        [[gnu::nodebug]] f32 t14 = t10 * t11;  // cold
        f32 t15 = v21 - m7;  // cold
        f32 t16 = v21 - v20;  // cold
        f32 t17 = __builtin_elementwise_fma(t12, t13, t14);  // cold
        f32 t18 = __builtin_elementwise_fma(t15, t16, t17);  // cold
        if (!(t18 < 0.0f)) {  // cold
            goto tail0;  // cold
        } else {
            u64 v22 = At<u64>(a1, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0xA0);  // cold
            return ((u64 (*)(void*, u64, u64, f32, f32, f32, f32, f32, f32, f32))v23)(a1, a2, v23, t18, t11, t12, t10, t16, v20, t15);  // cold
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        return r1;
    }
}
