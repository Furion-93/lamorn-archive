// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj106C968 {
    u8 mPad00[0xB0];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u64 mUnkC8;  // 0xC8
};

u32 Fn_710106C968(Obj106C968* self, u8* a1) __asm__("Fn_710106C968");

// 0x710106C968
u32 Fn_710106C968(Obj106C968* self, u8* a1) {
    u64 v0 = self->mUnkB8;
    u64 v1 = (u64)(s32)self->mUnkB0;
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
    u32 m15;
    if (t0 == m7) {
        m15 = 0x494E564C;
    } else {
        u32 v4 = At<u32>(m6, 0);
        u32 v5 = At<u32>(m7, 0);
        u32 m12;
        if (v4 >= v5) {
            u8* v6 = (u8*)self->mUnkC8;
            u32 m9;
            if (v6 == 0) {
                m9 = 0x494E564C;
            } else {
                u64 t14 = (u64)(v6) + (((m7 - v0) >> 2) * 0x99999999999999A0ull);
                m9 = At<u32>(t14, 0);
            }
            m12 = m9;
        } else {
            m12 = 0x494E564C;
        }
        m15 = m12;
    }
    return m15;
}
