// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100E27C60(u64) __asm__("Fn_7100E27C60");
u64 Fn_7100E27CB8(u64, void*) __asm__("Fn_7100E27CB8");

struct Obj17BE00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u32 Init17BE00(Obj17BE00* self, u32 a1, u64 a2, f32 f0);

// 0x710017BE00
u32 Init17BE00(Obj17BE00* self, u32 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk00;
    u32 t1 = -v0;
    u32 m0;
    u64 l0 = (u32)a1 - 1;
    for (;;) {
        u32 t2 = (u32)l0 + v0;
        if ((s32)(u32)(t1 + t2) < 0) {
            l0 = (u64)t2;
            continue;
        }
        m0 = t2;
        break;
    }
    u32 m1;
    u64 l1 = (u64)m0;
    for (;;) {
        u32 t3 = (u32)l1 - v0;
        if ((s32)t3 >= (s32)v0) {
            l1 = (u64)t3;
            continue;
        }
        m1 = t3;
        break;
    }
    u32 t4 = v0 - 1;
    u64 m17;
    if ((s32)v0 < (s32)1) {
        m17 = 0;
    } else {
        u32 t5 = ~v0;
        u64 m10;
        f32 l2 = f0;
        u64 l3 = (u64)self;
        u64 l4 = (u64)(u32)a1;
        u64 l5 = 0;
        u64 l6 = 0;
        u64 l7 = (u64)m1;
        u64 l8 = 0;
        for (;;) {
            u8* v1 = (u8*)self->mUnk08;  // cold
            u64 t6 = (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x70u;  // cold
            u8* t7 = (u8*)((u64)(v1) + t6);  // cold
            u32 v2 = At<u8>(t7, 0);  // cold
            u32 t8 = v2 == 0;  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            if (v2 == 0) {  // cold
                u64 m2;  // cold
                if ((((u32)l8 >> 0) & 1) != 0) {  // cold
                    m2 = l3;  // cold
                } else {  // cold
                    Fn_7100E27C60(a2);  // cold
                    At<u32>(frame, 0xC) = (u32)l5;  // cold
                    u64 r1 = Fn_7100E27CB8(a2, frame + 0xC);  // cold
                    m2 = r1;  // cold
                }
                m3 = m2;  // cold
                m4 = l5;  // cold
            } else {  // cold
                m3 = l3;  // cold
                m4 = (u64)((u32)l5 + 1);  // cold
            }
            u64 l9 = t4 + (u32)l7;  // cold
            u64 l10 = t5 + (u32)l7;  // cold
            for (;;) {  // cold
                u32 t12 = (u32)l10 + v0;  // cold
                u32 t13 = (u32)l9 + v0;  // cold
                if ((s32)(u32)((u32)l10 + v0) < 0) {  // cold
                    l9 = (u64)t13;  // cold
                    l10 = (u64)t12;  // cold
                    continue;  // cold
                }  // cold
                break;  // cold
            }
            u32 m7;  // cold
            u64 l11 = (u64)(u32)l9;  // cold
            for (;;) {  // cold
                u32 t14 = (u32)l11 - v0;  // cold
                if ((s32)t14 >= (s32)v0) {  // cold
                    l11 = (u64)t14;  // cold
                    continue;  // cold
                }  // cold
                m7 = t14;  // cold
                break;  // cold
            }
            u32 t15 = (u32)l6 + 1;  // cold
            if (t15 == v0) {  // cold
                m10 = m4;  // cold
                break;  // cold
            }
            u64 nl4 = (u64)(u32)l7;  // cold
            l3 = m3;  // cold
            l4 = nl4;  // cold
            l5 = m4;  // cold
            l6 = (u64)t15;  // cold
            l7 = (u64)m7;  // cold
            l8 = (u64)t8;  // cold
        }
        m17 = m10;
    }
    return (u32)m17;
}
