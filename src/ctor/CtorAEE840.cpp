// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100042650(void*, u64, u64) __asm__("Fn_7100042650");

struct ObjAEE840 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

struct Arg2_AEE840 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100AEE840(ObjAEE840* self, u64 a1, Arg2_AEE840* a2, f32 f0) __asm__("Fn_7100AEE840");

// 0x7100AEE840
u64 Fn_7100AEE840(ObjAEE840* self, u64 a1, Arg2_AEE840* a2, f32 f0) {
    u32 v0 = self->mUnk02;
    u64 m7;
    if (v0 != 0xFFFFu) {
        u64 m3;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = (u64)v0;  // cold
        for (;;) {  // cold
            u64 t0 = (u64)self + (u64)(u32)l2 * (u64)(u32)0x58u;
            u32 v1 = a2->mUnk00;
            u32 v2 = At<u16>(t0, 0x9A);
            u32 v3 = At<u32>(t0, 0x9C);
            u64 m1;
            if (v1 != v3) {
                m1 = l1;
            } else {
                u64 t1 = (u64)self + (u64)(u32)l2 * (u64)(u32)0x58u;
                u64 r0 = Fn_7100042650(self, a1, t1 + 0x90ull);
                m1 = r0;
            }
            if (v2 == 0xFFFFu) {
                m3 = m1;
                break;
            }
            l1 = m1;  // cold
            l2 = (u64)v2;  // cold
        }
        m7 = m3;  // cold
    } else {
        m7 = (u64)self;
    }
    return m7;
}
