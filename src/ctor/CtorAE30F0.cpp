// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjAE30F0 {
    u8 mPad00[0x70];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
};

u64 Fn_7100AE30F0(ObjAE30F0* self, u8* a1) __asm__("Fn_7100AE30F0");

// 0x7100AE30F0
u64 Fn_7100AE30F0(ObjAE30F0* self, u8* a1) {
    u64 v0 = self->mUnk78;
    u64 v1 = (u64)(s32)self->mUnk70;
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
        bool again;
#pragma nounroll
        do {  // warm
            u64 t5 = l1 >> 1;  // warm
            u64 t8 = l0 + t5 * 0x14ull;  // warm
            u32 v3 = At<u32>(t8, 0);  // warm
            u64 t9 = (v3 < v2) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t5;  // warm
            u64 t10 = (u64)((v3 < v2) ? (u64)((u8*)t8 + 0x14) : l0);  // warm
            again = (s64)t9 > (s64)0;  // warm
            m0 = t10;  // warm
            l0 = t10;  // warm
            l1 = t9;  // warm
        } while (again);  // warm
        m7 = m0;
        m6 = a1;
    }
    if (t0 == m7) {
        return 0;
    }
    if (At<u32>(m6, 0) >= At<u32>(m7, 0)) {
        u64 v6 = self->mUnk88;
        if (v6 == 0) {
            return 0;
        }
        u64 t13 = v6 + ((m7 - v0) >> 2) * 0x6666666666666668ull;
        u64 v7 = (u64)(s32)At<u32>(t13, 0);
        u64 v8 = (u64)(s32)At<u32>(t13, 0x4);
        u64 t15 = At<u64>((u64)self + (v7 << 4), 0xA0) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xD0u;
        return t15;
    }
    return 0;
}
