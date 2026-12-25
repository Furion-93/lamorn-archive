// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_71008D1FFC(void*, void*, void*) __asm__("Fn_71008D1FFC");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
Floats3f Fn_MatrixScale8D20CC(void*) __asm__("_Z17MatrixScale8D20CCPK8Matrix34");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct Obj8D1EAC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret8D1EAC {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
};

Ret8D1EAC Init8D1EAC(Obj8D1EAC* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x71008D1EAC
Ret8D1EAC Init8D1EAC(Obj8D1EAC* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 loc20[0x30];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    Ret8D1EAC ret;
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x20);
    f32 z = 0.0f, y = 0.0f, x = 0.0f;  // the random angles
    u64 m3;
    if (v1 != 0) {
        f32 v2 = At<f32>((void*)v0, 0x8);
        f32 v3 = At<f32>((void*)v0, 0xC);
        f32 r0 = Fn_RandomRangeF(a4, v2, v3);
        f32 v4 = G_71013BEF24;
        z = r0 * v4;
        u64 v5 = self->mUnk08;
        m3 = v5;
    } else {
        m3 = v0;
    }
    u32 v6 = (u32)At<u8>((void*)m3, 0x21);
    u64 m7;
    if (v6 == 0) {
        m7 = m3;
    } else {
        f32 v7 = At<f32>((void*)m3, 0x10);
        f32 v8 = At<f32>((void*)m3, 0x14);
        f32 r1 = Fn_RandomRangeF(a4, v7, v8);
        f32 v9 = G_71013BEF24;
        y = r1 * v9;
        u64 v10 = self->mUnk08;
        m7 = v10;
    }
    u32 v11 = (u32)At<u8>((void*)m7, 0x22);
    if (v11 != 0) {
        f32 v12 = At<f32>((void*)m7, 0x18);
        f32 v13 = At<f32>((void*)m7, 0x1C);
        f32 r2 = Fn_RandomRangeF(a4, v12, v13);
        f32 v14 = G_71013BEF24;
        x = r2 * v14;
    }
    Floats4f r3 = Fn_RotationToQuat(a3);
    At<f32>(loc20, 0x20) = r3.f0;
    At<f32>(loc20, 0x24) = r3.f1;
    At<f32>(loc20, 0x28) = r3.f2;
    At<f32>(loc20, 0x2C) = r3.f3;
    At<f32>(loc20, 0x0) = z;
    At<f32>(loc14, 0x0) = y;
    At<f32>(loc8, 0x0) = x;
    Floats4f r4 = Fn_EulerQuat9225A0((loc20 + 0x0), (loc14 + 0x0), (loc8 + 0x0), r3.f0, r3.f1);
    At<f32>(loc20, 0x10) = r4.f0;
    At<f32>(loc20, 0x14) = r4.f1;
    At<f32>(loc20, 0x18) = r4.f2;
    At<f32>(loc20, 0x1C) = r4.f3;
    Floats4f r5 = Fn_QuatMul((loc20 + 0x20), (loc20 + 0x10));
    At<f32>(loc20, 0x0) = r5.f0;
    At<f32>(loc20, 0x4) = r5.f1;
    f32 v15 = At<f32>(a3, 0xC);
    f32 v16 = At<f32>(a3, 0x1C);
    At<f32>(loc20, 0x8) = r5.f2;
    At<f32>(loc20, 0xC) = r5.f3;
    At<f32>(loc14, 0x0) = v15;
    At<f32>(loc14, 0x4) = v16;
    f32 v17 = At<f32>(a3, 0x2C);
    At<f32>(loc14, 0x8) = v17;
    Floats3f r6 = Fn_MatrixScale8D20CC(a3);
    At<f32>(loc8, 0x0) = r6.f0;
    At<f32>(loc8, 0x4) = r6.f1;
    At<f32>(loc8, 0x8) = r6.f2;
    new (&ret) Result(Fn_71008D1FFC((loc20 + 0x0), (loc14 + 0x0), (loc8 + 0x0)));
    ret.mUnk30 = 0x1;
    return ret;
}
