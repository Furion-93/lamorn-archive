// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100B32CAC(u64) __asm__("Fn_7100B32CAC");

struct ObjCEE998 {
    u8 mPad0[0xB0];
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
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = self->mUnkB0;
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x70D79F90u) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = self->mUnkB0;
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u64 m24;
    if ((u32)(v5 + 0x1u) != 0) {
        u64 r0 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v5);
        u64 r1 = Fn_7100B32CAC(r0);
        u64 m18;
        if (r1 == 0) {
            m18 = 0x0;
        } else {
            u64 v6 = At<u64>((void*)r1, 0x0);
            At<u64>(frame, 0x8) = r1;
            u64 v7 = At<u64>((void*)v6, 0x10);
            u64 r2 = ((u64 (*)(u64))v7)(r1);
            u64 v8 = At<u64>(frame, 0x8);
            u64 m13;
            if ((u32)r2 != 0x70D79F90u) {
                m13 = 0x0;
            } else {
                m13 = v8;
            }
            m18 = m13;
        }
        m24 = m18;
    } else {
        m24 = 0x0;
    }
    return m24;
}
