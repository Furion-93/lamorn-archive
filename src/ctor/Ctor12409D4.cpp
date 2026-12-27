// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result StartDefaultStream7F3F80(void*,
                                u64) __asm__("_Z24StartDefaultStream7F3F80P19StreamStarter7F3F80P12StreamSource");

struct Obj12409D4 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

void Fn_71012409D4(Obj12409D4* self, u8* a1) __asm__("Fn_71012409D4");

// 0x71012409D4
[[gnu::cold]] void Fn_71012409D4(Obj12409D4* self, u8* a1) {  // hot
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u64 v0 = self->mUnk90;
    u64 v1 = (u64)(s32)self->mUnk88;
    u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u;
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)1) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0);
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t3 >> 4;
        for (;;) {
            u64 t5 = l1 >> 1;  // count 100000
            u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);  // count 100000
            u64 t8 = l0 + t5 * 0x14ull;  // count 100000
            u32 v3 = At<u32>(t8, 0);  // count 100000
            u64 t9 = t5;  // count 100000
            if (v3 < v2)  // count 100000
                t9 = (u64)((u64)((u64)(l1 + t6)));
            u64 t10 = (u64)((v3 < v2) ? (u64)((u8*)t8 + 0x14) : l0);  // count 100000
            if ((s64)t9 > (s64)0) {  // count 100000
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m7 = m0;
        m6 = a1;
    }
    if (t0 != m7) {  // count 100000
        if (At<u32>(m6, 0) >= At<u32>(m7, 0)) {  // count 100000
            u64 v6 = self->mUnkA0;  // cold
            if (v6 != 0) {  // cold
                u64 t13 = v6 + ((m7 - v0) >> 2) * 0x3333333333333340ull;  // cold
                new (locC) Result(StartDefaultStream7F3F80(self, t13));  // cold
                new (loc8) Result(StartDefaultStream7F3F80(self, t13 + 0x20ull));  // cold
            }
        }
    }
}
