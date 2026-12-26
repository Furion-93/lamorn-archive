// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 CastEntity(u64) __asm__("Fn_7100B32CAC");

struct ObjCEE998 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100CEE998(ObjCEE998* self, u8* a1) __asm__("Fn_7100CEE998");

// 0x7100CEE998
u64 Fn_7100CEE998(ObjCEE998* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0;
        if (v0 == (v0 + (v1 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            u64 v2 = self->mUnkB0;
            m0 = v2 + (v0 - v0);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x70D79F90u) {
                if (l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    u64 v4 = self->mUnkB0;
                    m3 = v4 + (l0 - v0);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    u64 m24;
    if ((u32)(v5 + 1) != 0) {
        u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v5);
        u64 r1 = CastEntity(r0);
        u64 m18;
        if (r1 == 0) {
            m18 = 0;
        } else {
            u64 v6 = At<u64>(r1, 0);
            At<u64>(frame, 0x8) = r1;
            u64 r2 = ((u64 (*)(u64))At<u64>(v6, 0x10))(r1);
            u64 v8 = At<u64>(frame, 0x8);
            u64 m13;
            if ((u32)r2 != 0x70D79F90u) {
                m13 = 0;
            } else {
                m13 = v8;
            }
            m18 = m13;
        }
        m24 = m18;
    } else {
        m24 = 0;
    }
    return m24;
}
