// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf");

struct Obj1302B84 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u32 Init1302B84(Obj1302B84* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x7101302B84
u32 Init1302B84(Obj1302B84* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    u32 v4 = self->mUnk1C;
    f32 t0 = v1 - v3;
    f32 v5 = At<f32>(a2, 0x8);
    f32 t1 = v0 - v2;
    f32 v6 = self->mUnk08;
    [[gnu::nodebug]] f32 t2 = t0 * t0;
    f32 t3 = v6 - v5;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
    f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
    u32 m18;
    f32 m13;
    f32 m14;
    f32 m15;
    f32 m16;
    if (!(t5 < 49.0f)) {
        f32 t6 = (f32)(s32)v4;
        f32 v7 = At<f32>(a1, 0x0);
        f32 t7 = v7 * t6;
        self->mUnk18 = t7;
        Floats4f r0 = Fn_QuatRotationY((u8*)self + 0x18, t7, v7);
        At<f32>(frame, 0x0) = r0.f0;
        At<f32>(frame, 0x4) = r0.f1;
        At<f32>(frame, 0x8) = r0.f2;
        At<f32>(frame, 0xC) = r0.f3;
        Floats3f r1 = Fn_QuatRotate((frame + 0x0), G_71013BFD50);
        self->mUnk0C = r1.f0;
        self->mUnk10 = r1.f1;
        self->mUnk14 = r1.f2;
        f32 v8 = At<f32>(a1, 0x4);
        f32 t8 = r1.f0 * v8;
        f32 t9 = r1.f1 * v8;
        f32 t10 = r1.f2 * v8;
        f32 v9 = At<f32>(a3, 0x0);
        f32 v10 = At<f32>(a3, 0x4);
        f32 t11 = t8 + v9;
        f32 v11 = At<f32>(a3, 0x8);
        f32 t12 = t9 + v10;
        self->mUnk00 = t11;
        f32 t13 = t10 + v11;
        self->mUnk04 = t12;
        self->mUnk08 = t13;
        m18 = 0x0;
        m13 = t13;
        m14 = t12;
        m15 = t10;
        m16 = v11;
    } else {
        u32 t14 = (u32)((u32)a4 - v4);
        u32 m10;
        f32 m5;
        f32 m6;
        f32 m7;
        f32 m8;
        if ((u32)a4 != v4) {
            u32 v12 = At<u32>(a1, 0x8);
            u32 t15 = (u32)(((s32)t14 < (s32)0x0u) ? 0x0u : v12);
            u32 t16 = (u32)(v12 & (u32)((s32)t14 >> 31));
            u32 t17 = (u32)(t16 + t14);
            u32 t18 = (u32)(t15 - t14);
            u32 m4;
            if ((s32)t17 <= (s32)t18) {
                u32 t19 = (u32)(v4 + 0x1u);
                self->mUnk1C = t19;
                u32 v13 = At<u32>(a1, 0x8);
                u32 t20 = (u32)(v13 == 0 ? 0 : ((s32)t19 == (u32)1 << 31 && (s32)v13 == -1) ? (s32)t19 : (s32)t19 / (s32)v13);
                u32 t21 = (u32)(t19 - t20 * v13);
                self->mUnk1C = t21;
                m4 = t21;
            } else {
                u32 t22 = (u32)(v4 - 0x1u);
                self->mUnk1C = t22;
                u32 m1;
                if ((s32)v4 > (s32)0x0u) {
                    m1 = t22;
                } else {
                    u32 v14 = At<u32>(a1, 0x8);
                    u32 t23 = (u32)(v14 + t22);
                    self->mUnk1C = t23;
                    m1 = t23;
                }
                m4 = m1;
            }
            f32 t24 = (f32)(s32)m4;
            f32 v15 = At<f32>(a1, 0x0);
            f32 t25 = v15 * t24;
            self->mUnk18 = t25;
            Floats4f r2 = Fn_QuatRotationY((u8*)self + 0x18, t25, v15);
            At<f32>(frame, 0x0) = r2.f0;
            At<f32>(frame, 0x4) = r2.f1;
            At<f32>(frame, 0x8) = r2.f2;
            At<f32>(frame, 0xC) = r2.f3;
            Floats3f r3 = Fn_QuatRotate((frame + 0x0), G_71013BFD50);
            self->mUnk0C = r3.f0;
            self->mUnk10 = r3.f1;
            self->mUnk14 = r3.f2;
            f32 v16 = At<f32>(a1, 0x4);
            f32 t26 = r3.f0 * v16;
            f32 t27 = r3.f1 * v16;
            f32 t28 = r3.f2 * v16;
            f32 v17 = At<f32>(a3, 0x0);
            f32 v18 = At<f32>(a3, 0x4);
            f32 t29 = t26 + v17;
            f32 v19 = At<f32>(a3, 0x8);
            f32 t30 = t27 + v18;
            self->mUnk00 = t29;
            f32 t31 = t28 + v19;
            self->mUnk04 = t30;
            self->mUnk08 = t31;
            m10 = 0x0;
            m5 = t31;
            m6 = t30;
            m7 = t28;
            m8 = v19;
        } else {
            m10 = 0x1;
            m5 = t5;
            m6 = 49.0f;
            m7 = t3;
            m8 = v5;
        }
        m18 = m10;
        m13 = m5;
        m14 = m6;
        m15 = m7;
        m16 = m8;
    }
    return m18;
}
