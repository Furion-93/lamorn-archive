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

void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
u64 Fn_7100B5BD60(u64) __asm__("Fn_7100B5BD60");
u64 Fn_71012C86D0(void*, u64) __asm__("Fn_71012C86D0");
u64 Fn_71012C8934(void*, u64) __asm__("Fn_71012C8934");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntityRecord2571E4(u64, u64) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");

struct Obj12C881C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x98];
    u32 mUnkA8;  // 0xA8
};

u64 Init12C881C(Obj12C881C* self, u64 a1);

// 0x71012C881C
u64 Init12C881C(Obj12C881C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    self->mUnkA8 = 0xFFFFFFFF;
    u64 r0 = Fn_71012C86D0(self, a1);
    u64 r1 = Fn_FindEntityRecord2571E4(r0, a1);
    u64 m12;
    if (r1 == 0) {
        m12 = r1;
    } else {
        u64 v0 = self->mUnk08;
        u32 v1 = (u32)At<u8>((void*)v0, 0x135);
        u64 m5;
        f32 m0;
        u64 m3;
        if (v1 == 0) {
            f64 v2 = At<f64>((void*)r1, 0x58);
            f64 v3 = At<f64>((void*)r1, 0x128);
            f64 t0 = v2 - v3;
            f64 v4 = At<f64>((void*)r1, 0x30);
            f64 t1 = v4 - v3;
            f32 t2 = (f32)t0;
            f32 t3 = (f32)t1;
            f32 t4 = t3 - t2;
            m5 = v0;
            m0 = t4;
            m3 = r1;
        } else {
            new ((frame + 0x10)) Result(Fn_Pose1B7C1C_GetMatrix(r1));
            Fn_71004D18A0((frame + 0x10));
            f32 v5 = At<f32>(frame, 0x18);
            f32 v6 = At<f32>(frame, 0x28);
            f32 v7 = At<f32>(frame, 0x38);
            u64 r4 = Fn_71012C8934(self, a1);
            u64 v8 = At<u64>((void*)r4, 0xD4);
            At<u64>(frame, 0x0) = v8;
            u32 v9 = At<u32>((void*)r4, 0xDC);
            At<u32>(frame, 0x8) = v9;
            u64 r5 = Fn_CanNormalizeVec((frame + 0x0));
            if (!((((u32)r5 >> 0) & 1) != 0)) {
                At<f32>(frame, 0x0) = v5;
                At<f32>(frame, 0x4) = v6;
                At<f32>(frame, 0x8) = v7;
            }
            Fn_SafeNormalize80E530((frame + 0x0));
            u64 r7 = Fn_7100B5BD60(r0);
            u64 v10 = self->mUnk08;
            m5 = v10;
            m0 = 0.0f;
            m3 = r7;
        }
        f32 v11 = At<f32>((void*)m5, 0x110);
        if (m0 >= v11) {
            self->mUnkA8 = 0x2;
        } else {
            f32 v12 = At<f32>((void*)m5, 0x10C);
            if (!(!(m0 >= v12))) {
                self->mUnkA8 = 0x1;
            }
        }
        m12 = m3;
    }
    return m12;
}
