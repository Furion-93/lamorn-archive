// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100548160(void*, u64) __asm__("Fn_7100548160");
u64 Fn_7100E201A0(void*, u64) __asm__("Fn_7100E201A0");
u64 Fn_ReserveBytes5481C0(void*, u64) __asm__("_Z18ReserveBytes5481C0P13ByteVec5481C0m");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj548088 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x2C];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Init548088(Obj548088* self, u64 a1);

// 0x7100548088
u64 Init548088(Obj548088* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk04;
    u64 m44;
    if (v0 == 0) {
        self->mUnk04 = 0x1;
        u64 r0 = Fn_ReserveBytes5481C0((u8*)self + 0x30, a1);
        u64 v1 = (u64)(s32)self->mUnk08;
        u64 m14;
        u64 m12;
        if ((u32)v1 != 0) {
            u64 m6;
            u64 m4;
            u64 l0 = (u64)(u64)(u8*)self + 0xC;
            u64 l1 = (u64)(u64)(u8*)self + 0xC;
            u64 l2 = v1;
            for (;;) {
                At<u64>(frame, 0x0) = l2;
                At<u64>(frame, 0x8) = l1;
                u64 r1 = Fn_7100E201A0((u8*)self + 0x30, l0);
                u64 v2 = At<u64>(frame, 0x0);
                u64 v3 = At<u64>(frame, 0x8);
                u64 t0 = (u64)(v2 - 0x1ull);
                if (v2 == 0x1ull) {
                    m6 = v3;
                    m4 = r1;
                    break;
                } else {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                    u64 nl1 = v3;
                    u64 nl2 = t0;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            m14 = m6;
            m12 = m4;
        } else {
            m14 = (u64)(u64)(u8*)self + 0xC;
            m12 = r0;
        }
        u64 v4 = self->mUnk38;
        self->mUnk40 = v4;
        u32 v5 = (u32)self->mUnk04;
        u64 m38;
        if (v5 != 0) {
            u64 r2 = Fn_7100548160((u8*)self + 0x30, a1);
            u64 v6 = self->mUnk38;
            self->mUnk40 = v6;
            m38 = r2;
        } else {
            u64 v7 = (u64)(s32)self->mUnk08;
            u64 t1 = (u64)((u64)a1 - v7);
            u64 m32;
            if ((u64)a1 == v7) {
                m32 = m12;
            } else {
                u64 m26;
                if ((u64)a1 < v7) {
                    m26 = m12;
                } else {
                    u64 m20;
                    if ((s64)t1 < (s64)0x1ull) {
                        m20 = m12;
                    } else {
                        u64 t2 = (u64)(m14 + v7);
                        u64 r3 = Fn_memset(t2, 0x0, t1);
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
        u64 v8 = self->mUnk38;
        self->mUnk40 = v8;
        m44 = r4;
    }
    self->mUnk00 = (u32)a1;
    return m44;
}
