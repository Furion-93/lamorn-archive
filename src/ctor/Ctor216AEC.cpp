// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BE964 __asm__("g_71013BE964");
u64 Fn_7100216C04(u64) __asm__("Fn_7100216C04");
u64 Fn_7100216C10(u64, void*, f32) __asm__("Fn_7100216C10");
Result Fn_7100216C94(void*, u64) __asm__("Fn_7100216C94");
Result MakeEmpty() __asm__("Fn_7100569364");
u64 FindEntity5C5260(u64, u64) __asm__("_Z16FindEntity5C5260RK8ParamSetP11EntityWorld");

struct Obj216AEC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA24];
    f32 mUnkA4C;  // 0xA4C
};

u64 Fn_7100216AEC(Obj216AEC* self, u64 a1) __asm__("Fn_7100216AEC");

// 0x7100216AEC
u64 Fn_7100216AEC(Obj216AEC* self, u64 a1) {
    alignas(16) u8 loc30[0x80];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    f32 v0 = self->mUnkA4C;
    u64 m2;
    if (v0 < G_71013BE964) {
        u64 r0 = FindEntity5C5260(self->mUnk20, a1);
        u64 m0;
        if (r0 == 0) {
            m0 = r0;
        } else {
            u64 r1 = Fn_7100216C04(r0);
            u64 v3 = At<u64>(r1, 0x8);
            new (loc30 + 0x68) Result(Fn_7100216C94(self, a1));
            new (loc30) Result(MakeEmpty());
            new (loc28) Result(MakeEmpty());
            new (loc20) Result(MakeEmpty());
            new (loc18) Result(MakeEmpty());
            new (loc10) Result(MakeEmpty());
            new (loc8) Result(MakeEmpty());
            new (loc0) Result(MakeEmpty());
            u32 v4 = At<u32>(loc30, 0x68);
            u32 v5 = At<u32>(loc30, 0x6C);
            At<u32>(loc30, 0x10) = v4;
            At<u32>(loc30, 0x14) = v5;
            u32 v6 = At<u32>(loc30, 0);
            u32 v7 = At<u32>(loc30, 0x4);
            At<u32>(loc30, 0x18) = v6;
            At<u32>(loc30, 0x1C) = v7;
            u32 v8 = At<u32>(loc28, 0);
            u32 v9 = At<u32>(loc28, 0x4);
            At<u32>(loc30, 0x20) = v8;
            At<u32>(loc30, 0x24) = v9;
            u32 v10 = At<u32>(loc20, 0);
            u32 v11 = At<u32>(loc20, 0x4);
            At<u32>(loc30, 0x28) = v10;
            At<u32>(loc30, 0x2C) = v11;
            u32 v12 = At<u32>(loc18, 0);
            u32 v13 = At<u32>(loc18, 0x4);
            At<u32>(loc30, 0x30) = v12;
            At<u32>(loc30, 0x34) = v13;
            u32 v14 = At<u32>(loc10, 0);
            u32 v15 = At<u32>(loc10, 0x4);
            At<u32>(loc30, 0x38) = v14;
            At<u32>(loc30, 0x3C) = v15;
            u32 v16 = At<u32>(loc8, 0);
            u32 v17 = At<u32>(loc8, 0x4);
            At<u32>(loc30, 0x40) = v16;
            At<u32>(loc30, 0x44) = v17;
            u32 v18 = At<u32>(loc0, 0);
            u32 v19 = At<u32>(loc0, 0x4);
            At<u32>(loc30, 0x48) = v18;
            At<u32>(loc30, 0x4C) = v19;
            At<u32>(loc30, 0x8) = 0x7E09D68D;
            At<u32>(loc30, 0xC) = 8;
            u64 r10 = Fn_7100216C10(v3, loc30 + 0x8, 100.0f);
            m0 = (u64)(r10 < 0xFFFFFFFF00000000ull);
        }
        m2 = m0;
    } else {
        m2 = 0;
    }
    return m2;
}
