// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF649B8 {
    u8 mPad00[0x100];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
};

struct Arg2_F649B8 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100F649B8(ObjF649B8* self, u64 a1, Arg2_F649B8* a2) __asm__("Fn_7100F649B8");

// 0x7100F649B8
u32 Fn_7100F649B8(ObjF649B8* self, u64 a1, Arg2_F649B8* a2) {
    u64 v0 = a2->mUnk00;
    u64 m30;
    u64 m31;
    if (v0 == 0) {
        m30 = v0;
        m31 = 0;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u32 m23;
        u32 m24;
        if (v1 != 0x7406E2B9u) {
            m23 = 0;
            m24 = v1;
        } else {
            u32 v2 = At<u32>(v0, 0xC);
            u64 m12;
            if (v2 == 0x1344B4AAu) {
                m12 = 0;
            } else {
                u64 v3 = self->mUnk108;
                u64 v4 = (u64)(s32)self->mUnk100;
                u64 m6;
                if ((u32)v4 == 0) {
                    u8* t0 = (u8*)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
                    m6 = (u8*)v3 != t0 ? v3 : 0;
                } else {
                    u64 m1;
                    u64 l0 = v3;
                    u64 l1 = (v4 + (v4 << 1)) << 4;
                    for (;;) {
                        u64 t4 = l1 - 0x30ull;
                        u64 nl0 = (u64)l0 + 0x30;
                        if (At<u32>(At<u64>(l0, 0), 0) == v2) {
                            u64 t3 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u;
                            if (l0 != t3) {
                                m1 = l0;
                                break;
                            }
                            m1 = 0;
                            break;
                        }
                        if (l1 != 0x30ull) {
                            l0 = nl0;
                            l1 = t4;
                            continue;
                        }
                        m1 = 0;
                        break;
                    }
                    m6 = m1;
                }
                m12 = m6;
            }
            m23 = 1;
            m24 = m12 != 0;
        }
        m30 = (u64)m23;
        m31 = (u64)m24;
    }
    return (u32)m30 & (u32)m31;
}
