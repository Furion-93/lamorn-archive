// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FBBE88(void*, u64, u64) __asm__("Fn_7100FBBE88");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjFBBD90 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100FBBD90(ObjFBBD90* self, f32 f0) __asm__("Fn_7100FBBD90");

// 0x7100FBBD90
u64 Fn_7100FBBD90(ObjFBBD90* self, f32 f0) {
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk00;
    u64 t0 = v0 + (u64)(s64)(s32)v1 * (u64)(s64)(s32)0x24u;
    u32 m16;
    u64 m15;
    u64 m14;
    u64 m13;
    if (v1 == 0) {
        m16 = v1;
        m15 = v0;
        m14 = t0;
        m13 = (u64)self;
    } else {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)&((u64*)(t1))[t1];
        u64 t3 = t2 << 2;
        u32 m11;
        u64 m10;
        u64 m9;
        u64 m8;
        u64 l0 = (u64)self;
        u64 l1 = 0;
        for (;;) {
            u64 t4 = v0 + l1;
            if ((u32)(At<u32>(t4, 0x20) + 1) == 0) {
                u64 t5 = t3 - l1;
                if (t3 == l1) {
                    m11 = v1;
                    m10 = v0;
                    m9 = t4;
                    m8 = t4;
                    break;
                }
                if ((t3 - 0x24ull) == l1) {
                    m11 = v1;
                    m10 = v0;
                    m9 = t4;
                    m8 = t4;
                    break;
                }
                u64 m4;
                f32 l2 = f0;
                u64 l3 = t4;
                u64 l4 = t5 - 0x24ull;
                u64 l5 = t4 + 0x44ull;
                for (;;) {
                    u32 v3 = At<u32>(l5, 0);
                    u64 m1;
                    if ((u32)(v3 + 1) == 0) {
                        m1 = l3;
                    } else {
                        RawMemcpy(l3, (u8*)l5 - 0x20, 0x24);
                        m1 = (u64)((u64)l3 + 0x24);
                    }
                    u64 t9 = l4 - 0x24ull;
                    if (l4 == 0x24ull) {
                        m4 = m1;
                        break;
                    }
                    l3 = m1;
                    l4 = t9;
                    l5 = (u64)l5 + 0x24;
                }
                u64 v4 = self->mUnk08;
                m11 = self->mUnk00;
                m10 = v4;
                m9 = m4;
                m8 = m4;
                break;
            }
            if (t3 != (u64)((u64)l1 + 0x24)) {
                l0 = t4;
                l1 = (u64)l1 + 0x24;
                continue;
            }
            m11 = v1;
            m10 = v0;
            m9 = t0;
            m8 = t4;
            break;
        }
        m16 = m11;
        m15 = m10;
        m14 = m9;
        m13 = m8;
    }
    u64 t10 = m15 + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0x24u;
    if ((u8*)m14 == (u8*)t10) {
        return m13;
    }
    return Fn_7100FBBE88(self, m14, t10);
}
