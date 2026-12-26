// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_710019A9C4(void*, u64) __asm__("Fn_710019A9C4");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj19A0D0 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x84];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Init19A0D0(Obj19A0D0* self, u64 a1);

// 0x710019A0D0
void Init19A0D0(Obj19A0D0* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    if ((self->mUnk04 == 0) ? (u64)a1 >= 0x11ull : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk94;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)a1 << 3;
            u64 m2;
            if (t0 == 0) {
                m2 = 0;
            } else {
                u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
                m2 = r0;
            }
            u64 v2 = self->mUnk98;
            u64 v3 = (u64)(s32)self->mUnk90;
            u64 m5;
            if ((u32)v3 == 0) {
                m5 = v2;
            } else {
                u64 l0 = v2;
                u64 l1 = v3 << 3;
                u64 l2 = m2;
                for (;;) {
                    u64 v4 = At<u64>(l0, 0);
                    u64 t2 = l1 - 8;
                    At<u64>(l2, 0) = v4;
                    if (l1 == 8) {
                        break;
                    }
                    l0 = (u64)l0 + 0x8;
                    l1 = t2;
                    l2 = (u64)l2 + 0x8;
                }
                m5 = self->mUnk98;
            }
            if (m5 != 0) {
                HeapFree((void*)m5);
            }
            self->mUnk98 = m2;
            self->mUnk94 = (u32)a1;
        }
        u64 v12 = (u64)(s32)self->mUnk08;
        if ((u32)v12 != 0) {
            u64 t8 = v12 << 3;
            u64 l5 = (u64)self + 0x10;
            u64 l6 = t8;
            for (;;) {
                u32 v13 = self->mUnk90;
                u32 v14 = self->mUnk94;
                u32 m16;
                u64 m15;
                if ((s32)v13 >= (s32)v14) {
                    At<u64>(frame, 0x18) = l6;
                    u64 t11 = (u64)(s32)((v14 == 0) ? 4 : (v14 << 1));
                    Pair2 p2 = Fn_710019A9C4((u8*)self + 0x90, t11);
                    u64 y2 = p2.y;
                    u64 v15 = At<u64>(frame, 0x18);
                    m16 = self->mUnk90;
                    m15 = v15;
                } else {
                    m16 = v13;
                    m15 = l6;
                }
                u32 t12 = m16 + 1;
                u8* v17 = (u8*)self->mUnk98;
                u64 t13 = m15 - 8;
                self->mUnk90 = t12;
                u64 v18 = At<u64>(l5, 0);
                u8* t14 = (u8*)((u64)(v17) + ((u64)(s32)m16 << 3));
                At<u64>(t14, 0) = v18;
                if (m15 == 8) {
                    break;
                }
                l5 = (u64)l5 + 0x8;
                l6 = t13;
            }
        }
        self->mUnkA0 = self->mUnk98;
    }
}
