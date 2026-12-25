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

Result Fn_71006672C0(void*, u64) __asm__("Fn_71006672C0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj667178 {
    u8 mPad0[0x184];
    f32 mUnk184;  // 0x184
    u8 mPad188[0xC];
    f32 mUnk194;  // 0x194
    u8 mPad198[0xC];
    f32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x8];
    u8 mUnk1B0;  // 0x1B0
};

struct Ret667178 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret667178 Fn_7100667178(Obj667178* self, u64 a1, u8* a2) __asm__("Fn_7100667178");

// 0x7100667178
Ret667178 Fn_7100667178(Obj667178* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    Ret667178 ret;
    new ((frame + 0x0)) Result(Fn_71006672C0(self, a1));
    f32 v0 = At<f32>(frame, 0x4);
    f32 v1 = At<f32>(frame, 0x14);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 t0 = v1 * v3;
    f32 v4 = At<f32>(frame, 0x24);
    f32 v5 = At<f32>(a2, 0x8);
    f32 t1 = __builtin_elementwise_fma(v2, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v5, v4, t1);
    f32 t3 = __builtin_fabsf(t2);
    if (!(t3 > 0.25f)) {
        f32 v6 = At<f32>(frame, 0x0);
        f32 v7 = At<f32>(frame, 0x10);
        [[gnu::nodebug]] f32 t4 = v3 * v7;
        f32 v8 = At<f32>(frame, 0x20);
        f32 t5 = __builtin_elementwise_fma(v2, v6, t4);
        f32 t6 = __builtin_elementwise_fma(v5, v8, t5);
        f32 t7 = __builtin_fabsf(t6);
        if (!(t7 > 0.25f)) {
            f32 v9 = At<f32>(frame, 0x8);
            f32 v10 = At<f32>(frame, 0xC);
            f32 t8 = -(v0);
            f32 t9 = -(v1);
            f32 t10 = -(v4);
            ret.mUnk08 = t8;
            ret.mUnk0C = v10;
            ret.mUnk00 = v6;
            ret.mUnk04 = v9;
            f32 v11 = At<f32>(frame, 0x18);
            f32 v12 = At<f32>(frame, 0x1C);
            ret.mUnk18 = t9;
            ret.mUnk1C = v12;
            ret.mUnk10 = v7;
            ret.mUnk14 = v11;
            f32 v13 = At<f32>(frame, 0x28);
            f32 v14 = At<f32>(frame, 0x2C);
            ret.mUnk28 = t10;
            ret.mUnk2C = v14;
            ret.mUnk20 = v8;
            ret.mUnk24 = v13;
        } else {
            u32 v15 = (u32)self->mUnk1B0;
            if (v15 == 0) {
                Fn_memcpy(&ret, (frame + 0x0), 0x30);
            } else {
                f32 v16 = self->mUnk184;
                f32 v17 = self->mUnk194;
                f32 t11 = v1 * v17;
                f32 v18 = self->mUnk1A4;
                f32 t12 = __builtin_elementwise_fma(v0, v16, t11);
                f32 v19 = At<f32>(frame, 0x8);
                f32 v20 = At<f32>(frame, 0x18);
                f32 t13 = v17 * v20;
                f32 t14 = __builtin_elementwise_fma(v19, v16, t13);
                [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(v4, v18, t12);
                f32 v21 = At<f32>(frame, 0x28);
                f32 t16 = __builtin_elementwise_fma(v21, v18, t14);
                if (t15 > t16) {
                    Fn_memcpy(&ret, (frame + 0x0), 0x30);
                } else {
                    ret.mUnk00 = v6;
                    ret.mUnk04 = v19;
                    f32 v22 = At<f32>(frame, 0xC);
                    f32 v23 = At<f32>(frame, 0x1C);
                    f32 t17 = -(v0);
                    f32 t18 = -(v1);
                    f32 t19 = -(v4);
                    f32 v24 = At<f32>(frame, 0x2C);
                    ret.mUnk10 = v7;
                    ret.mUnk14 = v20;
                    ret.mUnk20 = v8;
                    ret.mUnk24 = v21;
                    ret.mUnk08 = t17;
                    ret.mUnk0C = v22;
                    ret.mUnk18 = t18;
                    ret.mUnk1C = v23;
                    ret.mUnk28 = t19;
                    ret.mUnk2C = v24;
                }
            }
        }
    } else {
        Fn_memcpy(&ret, (frame + 0x0), 0x30);
    }
    return ret;
}
