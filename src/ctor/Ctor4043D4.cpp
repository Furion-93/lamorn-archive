// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100404508(void*, u64, u64, void*, f32) __asm__("Fn_7100404508");
Pair2 Fn_71004045E0(void*, u64) __asm__("Fn_71004045E0");
Pair2 Fn_71004048F4(u64, u64, void*, u64) __asm__("Fn_71004048F4");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj4043D4 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x2B];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Init4043D4(Obj4043D4* self, u32 a1, u32 a2, u32 a3, u64 a4, u8* a5, u64 a6, f32 f0);

// 0x71004043D4
u64 Init4043D4(Obj4043D4* self, u32 a1, u32 a2, u32 a3, u64 a4, u8* a5, u64 a6, f32 f0) {
    alignas(4) u8 locC[4];
    self->mUnk00 = (u32)a1;
    self->mUnk04 = (u8)(u32)a2;
    Fn_7100404508((u8*)self + 0x8, (u64)(u32)a3, a4, a5, f0);
    At<u32>(locC, 0) = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    u32 v0 = At<u8>(a5, 0x29);
    u32 m2;
    if (v0 == 0) {
        CInputStream_Read(a5, locC, 4, 0);  // cold
        m2 = At<u32>(locC, 0);  // cold
    } else {
        u8* v2 = At<u8*>(a5, 0x20);
        u8* v3 = At<u8*>(a5, 0x8);
        u32 v4 = At<u32>(v2 + (u64)v3, 0x0);
        At<void*>(a5, 0x8) = v3 + 0x4;
        At<void*>(a5, 0x30) = At<u8*>(a5, 0x30) + 0x4;
        m2 = v4;
    }
    u32 v6 = At<u32>(a5, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m2);
    u32 t2 = m2;
    if (!(v6 != 0)) {
        t2 = (u32)(((u32)((u32)(m2) >> 24 | ((u32)(m2) >> 8 & 0xFF00) | ((u32)(m2) << 8 & 0xFF0000) | (u32)(m2) << 24)));
    }
    u64 t3 = (u64)(s32)t2;
    Pair2 p2 = Fn_71004045E0((u8*)self + 0x30, t3);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u64 m8;
    if ((s32)t2 < (s32)1) {
        m8 = r2;
    } else {
        u64 m5;
        u32 l0 = y2;
        u32 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u32>(self, 0x30);
            u32 v8 = At<u32>(self, 0x34);
            u32 m4;
            if ((s32)v7 >= (s32)v8) {
                u64 t6 = (u64)(s32)((v8 == 0) ? 4 : (v8 << 1));  // count 10
                Fn_71004045E0((u8*)self + 0x30, t6);  // count 10
                m4 = At<u32>(self, 0x30);  // count 10
            } else {
                m4 = v7;
            }
            u64 v10 = self->mUnk38;  // count 100000
            At<u32>(self, 0x30) = m4 + 1;  // count 100000
            u64 t8 = v10 + (u64)(s64)(s32)m4 * (u64)(s64)(s32)0x18u;  // count 100000
            Pair2 p4 = Fn_71004048F4(t8, a4, a5, a6);  // count 100000
            u64 r4 = p4.x;  // count 100000
            u64 y4 = p4.y;  // count 100000
            u32 t9 = (u32)l1 - 1;  // count 100000
            if ((u32)l1 != 1) {  // count 100000
                l0 = y4;
                l1 = (u64)t9;
                continue;
            } else {
                m5 = r4;
                break;
            }
        }
        m8 = m5;
    }
    return m8;
}
