// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj130B3A0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x90];
    u8 mUnk164;  // 0x164
};

Floats4f Fn_710130B3A0(Obj130B3A0* self, u64 a1, u8* a2) __asm__("Fn_710130B3A0");

// 0x710130B3A0
Floats4f Fn_710130B3A0(Obj130B3A0* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    f32 m1;
    if (v0 == 0) {
        m1 = 30.0f;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        f32 m0;
        if (v1 != 0xF4E73F72u) {
            m0 = 30.0f;
        } else {
            f32 v2 = At<f32>((void*)v0, 0xC);
            m0 = v2;
        }
        m1 = m0;
    }
    f32 v3 = self->mUnk90;
    f32 v4 = self->mUnk94;
    f32 t0 = m1 * v3;
    f32 v5 = self->mUnkA0;
    f32 v6 = self->mUnkA4;
    u32 v7 = self->mUnkD0;
    f32 v8 = self->mUnkB0;
    f32 v9 = self->mUnkB4;
    f32 t1 = m1 * v5;
    f32 t2 = m1 * v8;
    u32 t3 = (u32)(v7 - 0x3u);
    f32 m6;
    f32 m7;
    f32 m5;
    if (t3 > 0x9u) {
        m6 = 0.0f;
        m7 = 0.0f;
        m5 = 0.0f;
    } else {
        u64 v10 = self->mUnk30;
        f32 m3;
        f32 m4;
        f32 m2;
        switch (t3) {
        case 6:
            {
                f32 v11 = self->mUnk88;
                f32 v12 = self->mUnk98;
                f32 v13 = self->mUnkA8;
                f32 v14 = At<f32>((void*)v10, 0x154);
                f32 t4 = v11 * v14;
                f32 t5 = v12 * v14;
                f32 t6 = v13 * v14;
                m3 = t4;
                m4 = t5;
                m2 = t6;
            }
            break;
        case 9:
            {
                f32 v15 = self->mUnk8C;
                f32 v16 = self->mUnk9C;
                f32 v17 = self->mUnkAC;
                f32 v18 = At<f32>((void*)v10, 0x154);
                f32 t7 = v15 * v18;
                f32 t8 = v16 * v18;
                f32 t9 = v17 * v18;
                m3 = t7;
                m4 = t8;
                m2 = t9;
            }
            break;
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
        case 8:
            {
                m3 = 0.0f;
                m4 = 0.0f;
                m2 = 0.0f;
            }
            break;
        case 3:
            {
                f32 v19 = self->mUnk8C;
                f32 v20 = self->mUnk9C;
                f32 v21 = self->mUnkAC;
                f32 v22 = At<f32>((void*)v10, 0x154);
                f32 t10 = -(v19 * v22);
                f32 t11 = -(v20 * v22);
                f32 t12 = -(v21 * v22);
                m3 = t10;
                m4 = t11;
                m2 = t12;
            }
            break;
        case 0:
            {
                f32 v23 = self->mUnk88;
                f32 v24 = self->mUnk98;
                f32 v25 = self->mUnkA8;
                f32 v26 = At<f32>((void*)v10, 0x154);
                f32 t13 = -(v23 * v26);
                f32 t14 = -(v24 * v26);
                f32 t15 = -(v25 * v26);
                m3 = t13;
                m4 = t14;
                m2 = t15;
            }
            break;
        }
        m6 = m3;
        m7 = m4;
        m5 = m2;
    }
    f32 t16 = v4 + m6;
    f32 t17 = v6 + m7;
    u32 v27 = (u32)self->mUnkCC;
    f32 t18 = v9 + m5;
    f32 t19 = t0 + t16;
    f32 t20 = t1 + t17;
    f32 t21 = t2 + t18;
    self->mUnkC0 = t19;
    self->mUnkC4 = t20;
    self->mUnkC8 = t21;
    if (!(v27 != 0)) {
        self->mUnkCC = 0x1;
    }
    self->mUnk164 = 0x0;
    At<u64>(self, 0x15C) = 0x0;
    return {t19, t20, t21, t0};
}
