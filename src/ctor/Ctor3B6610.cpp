// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003B7350(void*, u64) __asm__("Fn_71003B7350");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3B6610 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x404];
    u32 mUnk410;  // 0x410
    u32 mUnk414;  // 0x414
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
};

void Init3B6610(Obj3B6610* self, u64 a1);

// 0x71003B6610
void Init3B6610(Obj3B6610* self, u64 a1) {
    if (((u32)self->mUnk04) == 0) {
        if ((u64)a1 >= 0x21ull) {
            self->mUnk04 = 1;
            u64 v1 = (u64)(s32)self->mUnk414;
            if (!(v1 >= (u64)a1)) {
                u64 t0 = (u64)((u64)a1 << 5);
                u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
                u64 v2 = self->mUnk418;
                u64 v3 = (u64)(s32)self->mUnk410;
                u64 m2;
                if ((u32)v3 != 0) {
                    u64 t1 = (u64)(v2 + (v3 << 5));
                    u64 l0 = v2;
                    u64 l1 = r0;
                    for (;;) {
                        At<u64>((void*)l1, 0x10) = 0;
                        At<u64>((void*)l1, 0x18) = 0;
                        At<u64>((void*)l1, 0) = 0;
                        At<u64>((void*)l1, 0x8) = 0;
                        At<u64>((void*)l1, 0) = At<u64>((void*)l0, 0);
                        u64 v5 = At<u64>((void*)l0, 0x8);
                        u64 v6 = At<u64>((void*)l0, 0x10);
                        At<u64>((void*)l1, 0x8) = v5;
                        At<u64>((void*)l1, 0x10) = v6;
                        u64 v7 = At<u64>((void*)l0, 0x18);
                        At<u64>((void*)l1, 0x18) = v7;
                        if (v7 != 0) {
                            At<u64>((void*)l1, 0) = l1;
                        }
                        if ((u64)((u8*)l0 + 0x20) != t1) {
                            l0 = (u64)(u8*)l0 + 0x20;
                            l1 = (u64)(u8*)l1 + 0x20;
                            continue;
                        }
                        break;
                    }
                    m2 = self->mUnk418;
                } else {
                    m2 = v2;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                self->mUnk418 = r0;
                self->mUnk414 = (u32)a1;
            }
            u64 v15 = (u64)(s32)self->mUnk08;
            if ((u32)v15 != 0) {
                u64 l3 = (u64)(u8*)self + 0x10;
                u64 l4 = v15 << 5;
                for (;;) {
                    Fn_71003B7350((u8*)self + 0x410, l3);
                    u64 t8 = l4 - 0x20ull;
                    if (l4 == 0x20ull) {
                        break;
                    }
                    l3 = (u64)(u8*)l3 + 0x20;
                    l4 = t8;
                }
            }
            self->mUnk420 = self->mUnk418;
        }
    }
}
