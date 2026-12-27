// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Init4D4098(void*, u64, void*, u64, u64, u64, f32) __asm__("_Z10Init4D4098P9Obj4D4098PhS1_S1_S1_S1_f");

struct Obj73D73C;

struct Arg2_73D73C {
    u8 mPad00[0x1D0];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
};

f32 Fn_710073D73C(Obj73D73C* self, u64 a1, Arg2_73D73C* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_710073D73C");

// 0x710073D73C
[[gnu::cold]] f32 Fn_710073D73C(Obj73D73C* self, u64 a1, Arg2_73D73C* a2, u64 a3, u64 a4, u64 a5) {
    u64 v0 = (u64)(s32)a2->mUnk1D0;  // count 1000
    f32 m20;  // count 1000
    if ((u32)v0 == 0) {  // count 1000
        m20 = 0.0f;  // count 1000
    } else {
        u64 v1 = a2->mUnk1D8;  // count 1000
        f32 m0;  // count 1000
        u64 l0 = v1;  // count 1000
        u64 endl1 = (u64)(v1) + (v0 << 4);  // count 1000
        for (;;) {  // count 1000
            u64 v2 = At<u64>(l0, 0);  // count 10000
            if (At<u32>(v2, 0x8) == 0xCu) {  // count 10000
                u64 v4 = At<u64>(v2, 0x18);  // count 10000
                if (v4 == 0) {  // count 10000
                    m0 = At<f32>(v2, 0xB0);  // count 3000
                    break;  // count 3000
                }
                f32 r0 = ((f32 (*)(u64))VtableEntry(v4, 0x50))(v4);  // count 10000
                m0 = r0;  // count 10000
                break;  // count 10000
            }
            if ((u64)l0 + 0x10 != endl1) {  // count 10000
                l0 = (u64)l0 + 0x10;  // count 10000
                continue;  // count 10000
            }
            m0 = 0.0f;  // count 10000
            break;  // count 10000
        }
        m20 = m0;  // count 1000
    }
    return Init4D4098(self, a1, a2, a3, a4, a5, m20);  // count 1000
}
