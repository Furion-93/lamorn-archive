// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100277ED0(u64, void*, void*) __asm__("Fn_7100277ED0");
u64 Fn_71005E3A5C(u64) __asm__("Fn_71005E3A5C");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct Obj637694 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Floats3f Fn_7100637694(Obj637694* self) __asm__("Fn_7100637694");

// 0x7100637694
Floats3f Fn_7100637694(Obj637694* self) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x20);
    f32 v3 = At<f32>((void*)v0, 0x558);
    u64 v4 = At<u64>((void*)v2, 0x38);
    f32 v5 = At<f32>((void*)v4, 0x3C);
    f32 v6 = At<f32>((void*)v4, 0x40);
    f32 t0 = v3 - v5;
    f32 v7 = At<f32>((void*)v0, 0x55C);
    f32 v8 = At<f32>((void*)v4, 0x44);
    f32 t1 = v7 - v6;
    f32 v9 = At<f32>((void*)v0, 0x560);
    f32 t2 = v9 - v8;
    u64 r0 = Fn_71005E3A5C(v1);
    f32 m51;
    f32 m50;
    f32 m47;
    u64 m52;
    if (r0 != 0) {
        u64 v10 = At<u64>((void*)v0, 0x660);
        u64 v11 = self->mUnk10;
        u32 v12 = At<u32>((void*)r0, 0xC);
        u32 v13 = At<u32>((void*)v10, 0x0);
        At<u32>(frame, 0x4) = v13;
        At<u32>(frame, 0x8) = v12;
        u64 r1 = Fn_7100277ED0(v11, (frame + 0x4), (frame + 0x8));
        f32 m15;
        f32 m14;
        f32 m11;
        u64 m16;
        if ((u64)(r1 & 0xFF00000000ull) == 0) {
            m15 = t0;
            m14 = t1;
            m11 = t2;
            m16 = r1;
        } else {
            f32 t3 = __builtin_bit_cast(f32, (u32)r1);
            f32 m6;
            f32 m5;
            f32 m2;
            u64 m7;
            if (!(t3 > 0.0f)) {
                m6 = t0;
                m5 = t1;
                m2 = t2;
                m7 = r1;
            } else {
                At<f32>(frame, 0x4) = t0;
                At<f32>(frame, 0x8) = t1;
                At<f32>(frame, 0xC) = t2;
                f32 r2 = Fn_Normalize((frame + 0x4));
                f32 t4 = r2 - t3;
                f32 v14 = At<f32>(frame, 0x4);
                f32 v15 = At<f32>(frame, 0x8);
                f32 t5 = v14 * t4;
                f32 v16 = At<f32>(frame, 0xC);
                f32 t6 = t4 * v15;
                f32 t7 = t4 * v16;
                m6 = t5;
                m5 = t6;
                m2 = t7;
                m7 = 0x0;
            }
            m15 = m6;
            m14 = m5;
            m11 = m2;
            m16 = m7;
        }
        m51 = m15;
        m50 = m14;
        m47 = m11;
        m52 = m16;
    } else {
        u64 v17 = self->mUnk08;
        u64 v18 = At<u64>((void*)v17, 0x0);
        f32 m42;
        f32 m41;
        f32 m38;
        u64 m43;
        if (v18 == 0) {
            m42 = t0;
            m41 = t1;
            m38 = t2;
            m43 = r0;
        } else {
            u32 v19 = At<u32>((void*)v18, 0x8);
            f32 m33;
            f32 m32;
            f32 m29;
            u64 m34;
            if (v19 != 0x93A7ECC9u) {
                m33 = t0;
                m32 = t1;
                m29 = t2;
                m34 = r0;
            } else {
                f32 v20 = At<f32>((void*)v18, 0xC);
                f32 m24;
                f32 m23;
                f32 m20;
                u64 m25;
                if (!(v20 > 0.0f)) {
                    m24 = t0;
                    m23 = t1;
                    m20 = t2;
                    m25 = r0;
                } else {
                    At<f32>(frame, 0x4) = t0;
                    At<f32>(frame, 0x8) = t1;
                    At<f32>(frame, 0xC) = t2;
                    f32 r3 = Fn_Normalize((frame + 0x4));
                    f32 t8 = r3 - v20;
                    f32 v21 = At<f32>(frame, 0x4);
                    f32 v22 = At<f32>(frame, 0x8);
                    f32 t9 = v21 * t8;
                    f32 v23 = At<f32>(frame, 0xC);
                    f32 t10 = t8 * v22;
                    f32 t11 = t8 * v23;
                    m24 = t9;
                    m23 = t10;
                    m20 = t11;
                    m25 = 0x0;
                }
                m33 = m24;
                m32 = m23;
                m29 = m20;
                m34 = m25;
            }
            m42 = m33;
            m41 = m32;
            m38 = m29;
            m43 = m34;
        }
        m51 = m42;
        m50 = m41;
        m47 = m38;
        m52 = m43;
    }
    return {m51, m50, m47};
}
