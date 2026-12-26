// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100548160(void*, u64) __asm__("Fn_7100548160");
u64 Fn_7100E201A0(void*, u64) __asm__("Fn_7100E201A0");
u64 ReserveBytes5481C0(void*, u64) __asm__("_Z18ReserveBytes5481C0P13ByteVec5481C0m");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj548088 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x2C];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Init548088(Obj548088* self, u64 a1);

// 0x7100548088
u64 Init548088(Obj548088* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk04;
    u64 m44;
    if (v0 == 0) {
        self->mUnk04 = 1;
        u64 r0 = ReserveBytes5481C0((u8*)self + 0x30, a1);
        u64 v1 = (u64)(s32)self->mUnk08;
        u64 m14;
        u64 m12;
        if ((u32)v1 != 0) {
            u64 m6;
            u64 m4;
            u64 l0 = (u64)self + 0xC;
            u64 l1 = (u64)self + 0xC;
            u64 l2 = v1;
            for (;;) {
                At<u64>(frame, 0) = l2;
                At<u64>(frame, 0x8) = l1;
                u64 r1 = Fn_7100E201A0((u8*)self + 0x30, l0);
                u64 v2 = At<u64>(frame, 0);
                u64 v3 = At<u64>(frame, 0x8);
                u64 t0 = v2 - 1;
                if (v2 == 1) {
                    m6 = v3;
                    m4 = r1;
                    break;
                } else {
                    l0 = (u64)l0 + 0x1;
                    l1 = v3;
                    l2 = t0;
                    continue;
                }
            }
            m14 = m6;
            m12 = m4;
        } else {
            m14 = (u64)self + 0xC;
            m12 = r0;
        }
        self->mUnk40 = self->mUnk38;
        u32 v5 = self->mUnk04;
        u64 m38;
        if (v5 != 0) {
            u64 r2 = Fn_7100548160((u8*)self + 0x30, a1);
            self->mUnk40 = self->mUnk38;
            m38 = r2;
        } else {
            u64 v7 = (u64)(s32)self->mUnk08;
            u64 t1 = (u64)a1 - v7;
            u64 m32;
            if ((u64)a1 == v7) {
                m32 = m12;
            } else {
                u64 m26;
                if ((u64)a1 < v7) {
                    m26 = m12;
                } else {
                    u64 m20;
                    if ((s64)t1 < (s64)1) {
                        m20 = m12;
                    } else {
                        u64 r3 = RawMemset(m14 + v7, 0, t1);
                        m20 = r3;
                    }
                    m26 = m20;
                }
                self->mUnk08 = (u32)a1;
                m32 = m26;
            }
            m38 = m32;
        }
        m44 = m38;
    } else {
        u64 r4 = Fn_7100548160((u8*)self + 0x30, a1);
        self->mUnk40 = self->mUnk38;
        m44 = r4;
    }
    self->mUnk00 = (u32)a1;
    return m44;
}
