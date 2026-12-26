// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71002760A0(void*, u64) __asm__("Fn_71002760A0");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj275F28 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x1C4];
    u32 mUnk1D0;  // 0x1D0
    u32 mUnk1D4;  // 0x1D4
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
};

void Init275F28(Obj275F28* self, u64 a1);

// 0x7100275F28
void Init275F28(Obj275F28* self, u64 a1) {
    if ((self->mUnk04 == 0) ? (u64)a1 >= 9 : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk1D4;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)a1 << 6;
            u64 t1 = (u64)(t0 - ((u64)a1 << 3));
            u64 m2;
            if (t0 == ((u64)a1 << 3)) {
                m2 = 0;
            } else {
                u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
                m2 = r0;
            }
            u64 v2 = self->mUnk1D8;
            u64 v3 = (u64)(s32)self->mUnk1D0;
            u64 m6;
            if ((u32)v3 != 0) {
                u64 t2 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x38u;
                u64 l0 = v2;
                u64 l1 = m2;
                for (;;) {
                    u64 v4 = (u64)(s32)At<u32>(l0, 0);
                    At<u32>(l1, 0) = (u32)v4;
                    if (!((s32)(u32)v4 < (s32)1)) {
                        u64 t3 = -v4;
                        u64 l2 = 1;
                        for (;;) {
                            u64 t4 = (u64)&((u64*)(l0))[l2];
                            u64 v5 = At<u64>(t4, 0);
                            u64 t5 = (u64)&((u64*)(l1))[l2];
                            At<u64>(t5, 0) = v5;
                            u64 t6 = (u64)(t3 + (u64)((u8*)l2 + 0x1));
                            if (t6 == 1) {
                                break;
                            }
                            l2 = (u64)l2 + 0x1;
                        }
                    }
                    At<u32>(l0, 0) = 0;
                    if ((u64)((u8*)l0 + 0x38) != t2) {
                        l0 = (u64)l0 + 0x38;
                        l1 = (u64)l1 + 0x38;
                        continue;
                    }
                    break;
                }
                m6 = self->mUnk1D8;
            } else {
                m6 = v2;
            }
            if (m6 != 0) {
                HeapFree((void*)m6);
            }
            self->mUnk1D8 = m2;
            self->mUnk1D4 = (u32)a1;
        }
        u64 v13 = (u64)(s32)self->mUnk08;
        if ((u32)v13 != 0) {
            u64 l4 = (u64)self + 0x10;
            u64 l5 = (v13 << 6) - (v13 << 3);
            for (;;) {
                Fn_71002760A0((u8*)self + 0x1D0, l4);
                u64 t14 = l5 - 0x38ull;
                if (l5 == 0x38ull) {
                    break;
                }
                l4 = (u64)l4 + 0x38;
                l5 = t14;
            }
        }
        self->mUnk1E0 = self->mUnk1D8;
    }
}
