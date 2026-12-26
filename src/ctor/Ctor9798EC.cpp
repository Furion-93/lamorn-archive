// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ReadGuid(void*, u64) __asm__("Fn_7100144F8C");
u32 Fn_710058AEC0(u64, void*) __asm__("Fn_710058AEC0");
u64 Fn_7100654BB4(u64, u64) __asm__("Fn_7100654BB4");
u64 Fn_7100979A44(void*, u64) __asm__("Fn_7100979A44");
u64 ReserveHeapPodElems654C1C(u64, void*) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");

struct Obj9798EC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x258C];
    u64 mUnk2598;  // 0x2598
    u64 mUnk25A0;  // 0x25A0
};

u64 Fn_71009798EC(Obj9798EC* self, u64 a1) __asm__("Fn_71009798EC");

// 0x71009798EC
u64 Fn_71009798EC(Obj9798EC* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u32 r0 = Fn_710058AEC0(a1, frame);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = v0 + (u64)(s32)r0;
    u64 r1 = Fn_7100979A44(self, t0);
    u64 m42;
    if ((s32)r0 < (s32)1) {
        m42 = r1;
    } else {
        u64 t1 = (u64)self + 0x2590ull;
        u64 m33;
        u64 l0 = 1;
        u64 l1 = 0;
        for (;;) {
            u64 r2 = ReadGuid(frame, a1);
            u64 v2 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = At<u64>(frame, 0);
            At<u64>(frame, 0x8) = v2;
            u8* v3 = (u8*)((u64)(s32)self->mUnk00);
            u32 v4 = self->mUnk04;
            u32 m21;
            u64 m20;
            u64 m18;
            if (((u32)(u64)v3 + 0x1 >= 0x259u) ? v4 == 0 : 0) {
                u64 t2 = (u64)self + 0x2590ull;
                self->mUnk04 = (u8)(u32)l0;
                u64 r3 = ReserveHeapPodElems654C1C(t2, v3 + 0x1);
                u64 v5 = (u64)(s32)self->mUnk08;
                u64 m11;
                if ((u32)v5 == 0) {
                    m11 = r3;
                } else {
                    u64 m4;
                    u64 l2 = (u64)self + 0xC;
                    u64 l3 = v5 << 4;
                    for (;;) {
                        u64 r4 = Fn_7100654BB4(t2, l2);
                        u64 t4 = l3 - 0x10ull;
                        if (l3 == 0x10ull) {
                            m4 = r4;
                            break;
                        }
                        l2 = (u64)l2 + 0x10;
                        l3 = t4;
                    }
                    m11 = m4;
                }
                self->mUnk25A0 = self->mUnk2598;
                m21 = self->mUnk04;
                m20 = 1;
                m18 = m11;
            } else {
                m21 = v4;
                m20 = l0;
                m18 = r2;
            }
            u64 m26;
            if (m21 != 0) {
                u64 r5 = Fn_7100654BB4(t1, (u64)frame);
                self->mUnk25A0 = self->mUnk2598;
                m26 = r5;
            } else {
                u64 v9 = (u64)(s32)self->mUnk08;
                u8* t5 = (u8*)((u64)((u64)((u8*)self + 0xC) + (v9 << 4)));
                u64 v10 = At<u64>(frame, 0);
                u64 v11 = At<u64>(frame, 0x8);
                At<u64>(t5, 0) = v10;
                At<u64>(t5, 0x8) = v11;
                u32 v12 = self->mUnk08;
                self->mUnk08 = v12 + 1;
                m26 = m18;
            }
            u32 v13 = self->mUnk00;
            u32 t7 = (u32)l1 + 1;
            self->mUnk00 = v13 + 1;
            if (t7 == r0) {
                m33 = m26;
                break;
            }
            l0 = m20;
            l1 = (u64)t7;
        }
        m42 = m33;
    }
    return m42;
}
