// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 DamageCurve(u64, void*) __asm__("Fn_710013FF44");
void Fn_71006659B8(void*, u64) __asm__("Fn_71006659B8");

struct Obj6638C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Init6638C8(Obj6638C8* self, u8* a1);

// 0x71006638C8
u64 Init6638C8(Obj6638C8* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 m4;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        At<void*>(frame, 0x8) = self;  // cold
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
        Fn_71006659B8(self, t2);  // cold
        u64 v2 = At<u64>(frame, 0x8);  // cold
        u32 v3 = At<u32>(v2, 0);  // cold
        m4 = v2;  // cold
        m6 = v3;  // cold
    } else {
        m4 = (u64)self;
        m6 = v0;
    }
    u64 v4 = At<u64>(m4, 0x8);
    u64 t4 = (u64)(s32)m6;
    At<u32>(m4, 0) = m6 + 1;
    u64 v5 = At<u64>(a1, 0x10);
    u64 t5 = v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0xA8u;
    u64 v6 = At<u64>(a1, 0);
    At<u64>(t5, 0x8) = At<u64>(a1, 0x8);
    At<u64>(t5, 0x10) = v5;
    At<u64>(t5, 0) = v6;
    At<u8>(t5, 0x20) = (u8)At<u8>(a1, 0x20);
    if (At<u8>(a1, 0x20) != 0) {
        u64 v10 = At<u64>(a1, 0x18);  // warm 1
        u64 t6 = v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u;  // warm 1
        At<u64>(t6, 0x18) = v10;  // warm 1
    }
    u32 v11 = At<u8>(a1, 0x60);
    u64 t7 = v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u;
    At<u8>(t7, 0x60) = (u8)v11;
    u32 v12 = At<u8>(a1, 0x60);
    u64 m13;
    if (v12 == 0) {
        m13 = m4;
    } else {
        u64 t8 = v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u;
        u64 r1 = DamageCurve(t8 + 0x28ull, (u8*)a1 + 0x28);
        At<u8>(t8, 0x58) = (u8)At<u8>(a1, 0x58);
        m13 = r1;
    }
    u32 v14 = At<u8>(a1, 0xA0);
    u64 t10 = v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u;
    At<u8>(t10, 0xA0) = (u8)v14;
    u32 v15 = At<u8>(a1, 0xA0);
    u64 m20;
    if (v15 == 0) {
        m20 = m13;
    } else {
        u64 t11 = v4 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u;
        u64 r2 = DamageCurve(t11 + 0x68ull, (u8*)a1 + 0x68);
        At<u8>(t11, 0x98) = (u8)At<u8>(a1, 0x98);
        m20 = r2;
    }
    return m20;
}
