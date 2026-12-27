// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100744008(void*, u64, u64) __asm__("Fn_7100744008");
void Init743878(void*, u64, void*) __asm__("_Z10Init743878P9Obj743878mPh");

struct Obj743734 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Get743734(Obj743734* self, u8* a1, u64 a2);

// 0x7100743734
[[gnu::cold]] u64 Get743734(Obj743734* self, u8* a1, u64 a2) {  // hot
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m6;
    void* m7;
    if ((s32)v0 < (s32)1) {
        m6 = v1;
        m7 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0);
        u64 m0;
        u64 l0 = v1;
        u64 l1 = (u64)v0;
        bool again;
#pragma nounroll
        do {
            u64 t0 = l1 >> 1;  // count 100000
            u64 t3 = l0 + t0 * 0x14ull;  // count 100000
            u32 v3 = At<u32>(t3, 0);  // count 100000
            u64 t4 = (v3 < v2) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t0;  // count 100000
            u64 t5 = (u64)((v3 < v2) ? (u64)((u8*)t3 + 0x14) : l0);  // count 100000
            again = (s64)t4 > (s64)0;  // count 100000
            m0 = t5;
            l0 = t5;
            l1 = t4;
        } while (again);  // count 100000
        m6 = m0;
        m7 = a1;
    }
    u64 v4 = self->mUnk18;  // count 100000
    u64 t7 = (s64)(m6 - v1) >> 2;  // count 100000
    u8* early0 = (u8*)self + 0x10;  // count 100000
    u64 t8 = v4 + t7 * 0xCCCCCCCCCCCCCCE8ull;  // count 100000
    Init743878(self, m6, m7);  // count 100000
    return Fn_7100744008(early0, t8, a2);  // count 100000
}
