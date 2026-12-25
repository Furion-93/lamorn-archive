// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj16B6DC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret16B6DC {
    u8 mPad0[0x18];
};

Ret16B6DC Init16B6DC(Obj16B6DC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x710016B6DC
Ret16B6DC Init16B6DC(Obj16B6DC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(16) u8 frame[0x30];
    Ret16B6DC ret;
    At<u32>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x24) = 0x3F80000000000000;
    At<u64>(frame, 0x18) = 0x0;
    At<u32>(frame, 0x20) = 0x3F800000;
    u32 t0 = (u32)(s8)(u32)a1;
    At<u64>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x14) = 0xBF800000;
    if (t0 > 0x5u) {
        Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
        return ret;  // cold
    } else {
        f32 m0;
        void* m5;
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m4;
        switch (t0) {
        case 0:
            {
                f32 v0 = self->mUnk00;
                f32 v1 = self->mUnk04;
                f32 v2 = self->mUnk08;
                f32 t1 = v0 + 1.0f;
                f32 t2 = v1 + 0.0f;
                At<f32>(frame, 0x0) = t1;
                At<f32>(frame, 0x4) = t2;
                f32 t3 = v2 + 0.0f;
                m0 = t3;
                m5 = (frame + 0x24);
                m1 = t2;
                m2 = v2;
                m3 = 1.0f;
                m4 = 0.0f;
            }
            break;
        case 1:
            {
                f32 v3 = self->mUnk00;
                f32 v4 = self->mUnk04;
                f32 v5 = self->mUnk08;
                f32 t4 = v3 + -1.0f;
                f32 t5 = v4 + 0.0f;
                At<f32>(frame, 0x0) = t4;
                At<f32>(frame, 0x4) = t5;
                f32 t6 = v5 + 0.0f;
                m0 = t6;
                m5 = (frame + 0x24);
                m1 = t5;
                m2 = v5;
                m3 = -1.0f;
                m4 = 0.0f;
            }
            break;
        case 2:
            {
                f32 v6 = self->mUnk00;
                f32 v7 = self->mUnk04;
                f32 v8 = self->mUnk08;
                f32 t7 = v7 + 1.0f;
                f32 t8 = v6 + 0.0f;
                At<f32>(frame, 0x0) = t8;
                At<f32>(frame, 0x4) = t7;
                f32 t9 = v8 + 0.0f;
                m0 = t9;
                m5 = (frame + 0xC);
                m1 = t7;
                m2 = v8;
                m3 = 0.0f;
                m4 = 1.0f;
            }
            break;
        case 3:
            {
                f32 v9 = self->mUnk00;
                f32 v10 = self->mUnk04;
                f32 v11 = self->mUnk08;
                f32 t10 = v10 + -1.0f;
                f32 t11 = v9 + 0.0f;
                At<f32>(frame, 0x0) = t11;
                At<f32>(frame, 0x4) = t10;
                f32 t12 = v11 + 0.0f;
                m0 = t12;
                m5 = (frame + 0x18);
                m1 = t10;
                m2 = v11;
                m3 = 0.0f;
                m4 = -1.0f;
            }
            break;
        case 4:
            {
                f32 v12 = self->mUnk00;
                f32 v13 = self->mUnk04;
                f32 v14 = self->mUnk08;
                f32 t13 = v12 + 0.0f;
                f32 t14 = v13 + 0.0f;
                At<f32>(frame, 0x0) = t13;
                At<f32>(frame, 0x4) = t14;
                f32 t15 = v14 + 1.0f;
                m0 = t15;
                m5 = (frame + 0x24);
                m1 = t14;
                m2 = v14;
                m3 = 0.0f;
                m4 = 1.0f;
            }
            break;
        case 5:
            {
                f32 v15 = self->mUnk00;
                f32 v16 = self->mUnk04;
                f32 v17 = self->mUnk08;
                f32 t16 = v15 + 0.0f;
                f32 t17 = v16 + 0.0f;
                At<f32>(frame, 0x0) = t16;
                At<f32>(frame, 0x4) = t17;
                f32 t18 = v17 + -1.0f;
                m0 = t18;
                m5 = (frame + 0x24);
                m1 = t17;
                m2 = v17;
                m3 = 0.0f;
                m4 = -1.0f;
            }
            break;
        }
        At<f32>(frame, 0x8) = m0;
        new (&ret) Result(Fn_LookAt12CDEC(self, (frame + 0x0), m5, 1.9073486328125e-06f, m1, m2, m3, m4, f5, f6));
        return ret;
    }
}
