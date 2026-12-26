// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710005ECE0(void*, u64, void*) __asm__("Fn_710005ECE0");
u64 Fn_71007E15AC(void*, u64, u64) __asm__("Fn_71007E15AC");

struct Obj7E14C8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71007E14C8(Obj7E14C8* self, u8* a1, u64 a2) __asm__("Fn_71007E14C8");

// 0x71007E14C8
u64 Fn_71007E14C8(Obj7E14C8* self, u8* a1, u64 a2) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u8* t0 = (u8*)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m6;
    void* m8;
    if ((s32)(u32)v1 < (s32)1) {
        m6 = v0;  // cold
        m8 = a1;  // cold
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = t3 >> 4;
        u32 v2 = At<u32>(a1, 0);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t7 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t8 = l0 + t5 * 0x14ull;
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = (v3 < v2) ? t7 : t5;
            u64 t10 = (u64)((v3 < v2) ? (u64)((u64)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m6 = m0;
        m8 = a1;
    }
    u64 v4 = self->mUnk18;
    if (t0 == (u8*)m6) {
        u64 t12 = (s64)(m6 - v0) >> 2;
        u64 t13 = v4 + t12 * 0xCCCCCCCCCCCCCCCDull;
        Fn_710005ECE0(self, m6, m8);
        return Fn_71007E15AC((u8*)self + 0x10, t13, a2);
    }
    if (At<u32>(m8, 0) >= At<u32>(m6, 0)) {
        return (u64)self;  // cold
    }
    u64 t15 = (s64)(m6 - v0) >> 2;
    u64 t16 = v4 + t15 * 0xCCCCCCCCCCCCCCCDull;
    Fn_710005ECE0(self, m6, m8);
    return Fn_71007E15AC((u8*)self + 0x10, t16, a2);
}
