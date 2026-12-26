// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100188F98(void*, u64, u64) __asm__("Fn_7100188F98");
u64 Fn_71001891D0(u64, u64, u64) __asm__("Fn_71001891D0");

struct Obj188E3C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2];
    u8 mUnk12;  // 0x12
};

u32 Init188E3C(Obj188E3C* self, u64 a1);

// 0x7100188E3C
u32 Init188E3C(Obj188E3C* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    new (frame + 0x18) Result(Fn_7100188F98(self, a1, 0));
    u32 v0 = At<u8>(frame, 0x28);
    u64 m19;
    if (v0 == 0) {
        m19 = 0;  // cold
    } else {
        u64 m6;
        u64 l0 = 1;
        u64 l1 = 1;
        for (;;) {
            u64 v1 = (u64)(s32)At<u32>(frame, 0x18);
            u64 v2 = self->mUnk08;
            u8* t0 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u));
            u8* v3 = At<u8*>(t0, 0x28);
            u64 v4 = At<u64>(t0, 0x30);
            u64 m2;
            if (v3 == 0 || v4 == 0) {
                m2 = 0;  // cold
            } else {
                u64 r1 = Fn_71001891D0(v4, At<u64>(frame, 0x20), At<u64>(v3, 0));
                u64 m0;
                if ((((u32)r1 >> 0) & 1) == 0) {
                    m0 = 0;  // cold
                } else {
                    u32 v7 = At<u32>(frame, 0x1C);
                    u64 t1 = v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u;
                    u8* t5 = (u8*)(t1 + (((u64)v7 >> 3) & 0x1FFFFFFCull));
                    At<u32>(t5, 0x38) = At<u32>(t5, 0x38) & ~ (1 << (v7 & 31));
                    m0 = l0;
                }
                m2 = m0;
            }
            new (frame) Result(Fn_7100188F98(self, a1, (u64)((u32)v1 + 1)));
            u32 v9 = At<u8>(frame, 0x10);
            u32 m5;
            u64 m4;
            if (v9 != 0) {
                u64 v11 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x18) = At<u64>(frame, 0);
                At<u64>(frame, 0x20) = v11;
                u64 m3 = (u32)l1 != 0 ? l1 : 1;
                m5 = 1;
                m4 = m3;
            } else {
                m5 = v9;
                m4 = (u64)v9;
            }
            if (m5 == 0) {
                m6 = m2;
                break;
            }
            l0 = m2;
            l1 = m4;
        }
        u64 v12 = (u64)(s32)self->mUnk00;
        u32 m16;
        if ((u32)v12 == 0) {
            m16 = 0;  // cold
        } else {
            u64 v13 = self->mUnk08;
            u32 m14;
            u64 l2 = (u64)v13 + 0x44;
            u64 l3 = 0;
            u64 l4 = (v12 + (v12 << 3)) << 3;
            for (;;) {
                u32 t13 = ((At<u32>(l2, -0xC) | At<u32>(l2, -8)) | (At<u32>(l2, -4) | At<u32>(l2, 0))) != 0;
                u64 t14 = l4 - 0x48ull;
                u32 t15 = (u32)l3 | t13;
                if (l4 == 0x48ull) {
                    m14 = t15;
                    break;
                }
                l2 = (u64)l2 + 0x48;
                l3 = (u64)t15;
                l4 = t14;
            }
            m16 = m14;
        }
        self->mUnk12 = (u8)(m16 & 1);
        m19 = m6;
    }
    return (u32)m19 & 1;
}
