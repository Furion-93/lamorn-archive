// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");
u64 FollowLink673A2C(void*, u64) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");

struct Obj1338AF4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret1338AF4 {
    u8 mPad0[0x18];
};

Ret1338AF4 Fn_7101338AF4(Obj1338AF4* self, u64 a1, u8* a2) __asm__("Fn_7101338AF4");

// 0x7101338AF4
Ret1338AF4 Fn_7101338AF4(Obj1338AF4* self, u64 a1, u8* a2) {
    Ret1338AF4 ret;
    u64 r0 = Fn_710054FF1C((u8*)a2 + 0x14);
    u32 m10;
    if ((u32)r0 == 0) {
        u64 r1 = FollowLink673A2C(self, a1);  // cold
        u32 m4;  // cold
        if (r1 == 0) {  // cold
            m4 = (u32)r1;
        } else {
            u64 v0 = At<u64>(r1, 0x20);
            u64 v2 = At<u64>(v0, 0x38);
            u64 v3 = At<u64>(self->mUnk20, 0x38);
            f32 v4 = At<f32>(v2, 0x3C);
            f32 v6 = At<f32>(v3, 0x3C);
            f32 t0 = At<f32>(v2, 0x40) - At<f32>(v3, 0x40);
            f32 v8 = At<f32>(v3, 0x44);
            f32 t1 = v4 - v6;
            f32 v9 = At<f32>(v2, 0x44);
            [[gnu::nodebug]] f32 t2 = t0 * t0;
            f32 t3 = v9 - v8;
            [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
            u32 t6 = (u32)((!(__builtin_elementwise_fma(t3, t3, t4) <= 6.25f)) ? 2 : 0 + 1);
            m4 = t6;
        }
        m10 = m4;
    } else {
        m10 = (u32)r0;
    }
    new (&ret) Result(Fn_71006B9CA4(m10));
    return ret;
}
