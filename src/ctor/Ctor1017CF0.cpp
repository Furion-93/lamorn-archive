// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 ResolveParamObject062890(u64, void*, f32, f32, f32, f32, f32, f32, f32,
                             f32) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj1017CF0;

struct Arg1_1017CF0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

Floats3f Fn_7101017CF0(Obj1017CF0* self, Arg1_1017CF0* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                       f32 f7) __asm__("Fn_7101017CF0");

// 0x7101017CF0
Floats3f Fn_7101017CF0(Obj1017CF0* self, Arg1_1017CF0* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                       f32 f7) {
    u32 v0 = a1->mUnk18;
    u64 r0 = ResolveParamObject062890((u64)v0, self, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 m1;
    if (r0 == 0) {
        goto tail0;
    }
    {
        u32 v1 = At<u8>(r0, 0x1C);
        if ((v1 & 0xF8u) != 0xD8u) {
            goto tail0;
        }
        m1 = r0;
        goto tail1;
    }
    tail0:;
    {
        m1 = (u64)a1;
    }
    tail1:;
    u64 v2 = At<u64>(m1, 0x38);
    f32 v3 = At<f32>(v2, 0x3C);
    f32 v5 = At<f32>(v2, 0x44);
    f32 v4 = At<f32>(v2, 0x40);
    return {v3, v4, v5};
}
