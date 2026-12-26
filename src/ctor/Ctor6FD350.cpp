// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 PushBack(void*, u64) __asm__("Fn_710040F878");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6FD350 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0xC];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_71006FD350(Obj6FD350* self, u64 a1) __asm__("Fn_71006FD350");

// 0x71006FD350
void Fn_71006FD350(Obj6FD350* self, u64 a1) {
    if ((((u32)self->mUnk04) == 0) ? (u64)a1 >= 5 : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk1C;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 v2 = self->mUnk20;
            u64 v3 = (u64)(s32)self->mUnk18;
            u64 m3;
            if ((u32)v3 != 0) {
                u64 t1 = (u64)(v3 + (v3 << 1));
                u64 l0 = v2;
                u64 l1 = t1;
                u64 l2 = r0;
                for (;;) {
                    u32 v4 = (u32)At<u16>((void*)l0, 0);
                    u64 t2 = l1 - 3;
                    At<u8>((void*)l2, 0x2) = (u8)((u32)At<u8>((void*)l0, 0x2));
                    At<u16>((void*)l2, 0) = (u16)v4;
                    if (l1 == 3) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0x3;
                    l1 = t2;
                    l2 = (u64)(u8*)l2 + 0x3;
                }
                m3 = self->mUnk20;
            } else {
                m3 = v2;
            }
            if (m3 != 0) {
                HeapFree((void*)m3);
            }
            self->mUnk20 = r0;
            self->mUnk1C = (u32)a1;
        }
        u64 v13 = (u64)(s32)self->mUnk08;
        if ((u32)v13 != 0) {
            u64 t8 = (u64)(v13 + (v13 << 1));
            u64 l4 = (u64)(u8*)self + 0xC;
            u64 l5 = t8;
            for (;;) {
                PushBack((u8*)self + 0x18, l4);
                u64 t9 = l5 - 3;
                if (l5 == 3) {
                    break;
                }
                l4 = (u64)(u8*)l4 + 0x3;
                l5 = t9;
            }
        }
        self->mUnk28 = self->mUnk20;
    }
}
