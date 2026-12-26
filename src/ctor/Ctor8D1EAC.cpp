// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_71008D1FFC(void*, void*, void*) __asm__("Fn_71008D1FFC");
Floats4f EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
Floats3f MatrixScale8D20CC(void*) __asm__("_Z17MatrixScale8D20CCPK8Matrix34");
Floats4f QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats4f RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct Obj8D1EAC {
    u8 mPad00[0x8];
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
    u32 v1 = At<u8>(v0, 0x20);
    f32 z = 0.0f, y = 0.0f, x = 0.0f;  // the random angles
    u64 m3;
    if (v1 != 0) {
        f32 r0 = RandomRangeF(a4, At<f32>(v0, 0x8), At<f32>(v0, 0xC));
        z = r0 * G_71013BEF24;
        m3 = self->mUnk08;
    } else {
        m3 = v0;
    }
    u32 v6 = At<u8>(m3, 0x21);
    u64 m7;
    if (v6 == 0) {
        m7 = m3;
    } else {
        f32 r1 = RandomRangeF(a4, At<f32>(m3, 0x10), At<f32>(m3, 0x14));
        y = r1 * G_71013BEF24;
        m7 = self->mUnk08;
    }
    if (At<u8>(m7, 0x22) != 0) {
        f32 r2 = RandomRangeF(a4, At<f32>(m7, 0x18), At<f32>(m7, 0x1C));
        x = r2 * G_71013BEF24;
    }
    Floats4f r3 = RotationToQuat(a3);
    At<f32>(loc20, 0x20) = r3.f0;
    At<f32>(loc20, 0x24) = r3.f1;
    At<f32>(loc20, 0x28) = r3.f2;
    At<f32>(loc20, 0x2C) = r3.f3;
    At<f32>(loc20, 0) = z;
    At<f32>(loc14, 0) = y;
    At<f32>(loc8, 0) = x;
    Floats4f r4 = EulerQuat9225A0(loc20, loc14, loc8, r3.f0, r3.f1);
    At<f32>(loc20, 0x10) = r4.f0;
    At<f32>(loc20, 0x14) = r4.f1;
    At<f32>(loc20, 0x18) = r4.f2;
    At<f32>(loc20, 0x1C) = r4.f3;
    Floats4f r5 = QuatMul(loc20 + 0x20, loc20 + 0x10);
    At<f32>(loc20, 0) = r5.f0;
    At<f32>(loc20, 0x4) = r5.f1;
    f32 v15 = At<f32>(a3, 0xC);
    f32 v16 = At<f32>(a3, 0x1C);
    At<f32>(loc20, 0x8) = r5.f2;
    At<f32>(loc20, 0xC) = r5.f3;
    At<f32>(loc14, 0) = v15;
    At<f32>(loc14, 0x4) = v16;
    At<f32>(loc14, 0x8) = At<f32>(a3, 0x2C);
    Floats3f r6 = MatrixScale8D20CC(a3);
    At<f32>(loc8, 0) = r6.f0;
    At<f32>(loc8, 0x4) = r6.f1;
    At<f32>(loc8, 0x8) = r6.f2;
    new (&ret) Result(Fn_71008D1FFC(loc20, loc14, loc8));
    ret.mUnk30 = 1;
    return ret;
}
