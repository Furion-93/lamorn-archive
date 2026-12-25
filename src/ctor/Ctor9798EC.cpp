// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
u32 Fn_710058AEC0(u64, void*) __asm__("Fn_710058AEC0");
u64 Fn_7100654BB4(u64, u64) __asm__("Fn_7100654BB4");
u64 Fn_7100979A44(void*, u64) __asm__("Fn_7100979A44");
u64 Fn_ReserveHeapPodElems654C1C(u64, void*) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");

struct Obj9798EC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x258C];
    u64 mUnk2598;  // 0x2598
    u64 mUnk25A0;  // 0x25A0
};

u64 Fn_71009798EC(Obj9798EC* self, u64 a1) __asm__("Fn_71009798EC");

// 0x71009798EC
u64 Fn_71009798EC(Obj9798EC* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u32 r0 = Fn_710058AEC0(a1, (frame + 0x0));
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s32)r0);
    u64 r1 = Fn_7100979A44(self, t0);
    u64 m42;
    if ((s32)r0 < (s32)0x1u) {
        m42 = r1;
    } else {
        u64 t1 = (u64)((u64)(u64)self + 0x2590ull);
        u64 m33;
        u64 l0 = 0x1;
        u64 l1 = 0x0;
        for (;;) {
            u64 r2 = Fn_7100144F8C((frame + 0x0), a1);
            u64 v1 = At<u64>(frame, 0x0);
            u64 v2 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x0) = v1;
            At<u64>(frame, 0x8) = v2;
            u64 v3 = (u64)(s32)self->mUnk00;
            u32 v4 = (u32)self->mUnk04;
            u32 m21;
            u64 m20;
            u64 m18;
            if (((u32)(u64)(u64)(u8*)v3 + 0x1 >= 0x259u) ? v4 == 0x0u : 0) {
                u64 t2 = (u64)((u64)(u64)self + 0x2590ull);
                self->mUnk04 = (u8)(u32)l0;
                u64 r3 = Fn_ReserveHeapPodElems654C1C(t2, (u8*)v3 + 0x1);
                u64 v5 = (u64)(s32)self->mUnk08;
                u64 m11;
                if ((u32)v5 == 0) {
                    m11 = r3;
                } else {
                    u64 t3 = (u64)(v5 << 4);
                    u64 m4;
                    u64 l2 = (u64)(u64)(u8*)self + 0xC;
                    u64 l3 = t3;
                    for (;;) {
                        u64 r4 = Fn_7100654BB4(t2, l2);
                        u64 t4 = (u64)(l3 - 0x10ull);
                        if (l3 != 0x10ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                            u64 nl3 = t4;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m4 = r4;
                            break;
                        }
                    }
                    m11 = m4;
                }
                u64 v6 = self->mUnk2598;
                self->mUnk25A0 = v6;
                u32 v7 = (u32)self->mUnk04;
                m21 = v7;
                m20 = 0x1;
                m18 = m11;
            } else {
                m21 = v4;
                m20 = l0;
                m18 = r2;
            }
            u64 m26;
            if (m21 != 0) {
                u64 r5 = Fn_7100654BB4(t1, (u64)(u64)(frame + 0x0));
                u64 v8 = self->mUnk2598;
                self->mUnk25A0 = v8;
                m26 = r5;
            } else {
                u64 v9 = (u64)(s32)self->mUnk08;
                u64 t5 = (u64)((u64)(u64)((u8*)self + 0xC) + (v9 << 4));
                u64 v10 = At<u64>(frame, 0x0);
                u64 v11 = At<u64>(frame, 0x8);
                At<u64>((void*)t5, 0x0) = v10;
                At<u64>((void*)t5, 0x8) = v11;
                u32 v12 = self->mUnk08;
                u32 t6 = (u32)(v12 + 0x1u);
                self->mUnk08 = t6;
                m26 = m18;
            }
            u32 v13 = self->mUnk00;
            u32 t7 = (u32)((u32)l1 + 0x1u);
            u32 t8 = (u32)(v13 + 0x1u);
            self->mUnk00 = t8;
            if (t7 != r0) {
                u64 nl0 = m20;
                u64 nl1 = (u64)t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m33 = m26;
                break;
            }
        }
        m42 = m33;
    }
    return m42;
}
