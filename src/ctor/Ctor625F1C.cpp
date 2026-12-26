// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100626418(void*, u64) __asm__("Fn_7100626418");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj625F1C {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100625F1C(Obj625F1C* self, u64 a1) __asm__("Fn_7100625F1C");

// 0x7100625F1C
void Fn_7100625F1C(Obj625F1C* self, u64 a1) {
    if (self->mUnk04 == 0) {
        if ((u64)a1 >= 0x21ull) {
            self->mUnk04 = 1;
            u64 v1 = (u64)(s32)self->mUnk34;
            if (!(v1 >= (u64)a1)) {
                u64 r0 = AllocArrayTagged(a1, kAllocTag, 0);
                u64 v2 = self->mUnk38;
                u64 v3 = (u64)(s32)self->mUnk30;
                u64 m2;
                if ((u32)v3 != 0) {
                    u64 l0 = v2;
                    u64 l1 = v3;
                    u64 l2 = r0;
                    for (;;) {
                        u64 t0 = l1 - 1;
                        At<u8>(l2, 0) = (u8)At<u8>(l0, 0);
                        if (l1 == 1) {
                            break;
                        }
                        l0 = (u64)l0 + 0x1;
                        l1 = t0;
                        l2 = (u64)l2 + 0x1;
                    }
                    m2 = self->mUnk38;
                } else {
                    m2 = v2;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                self->mUnk38 = r0;
                self->mUnk34 = (u32)a1;
            }
            u64 v12 = (u64)(s32)self->mUnk08;
            if ((u32)v12 != 0) {
                u64 l4 = v12;
                u64 l5 = (u64)self + 0xC;
                for (;;) {
                    Fn_7100626418((u8*)self + 0x30, l5);
                    u64 t6 = l4 - 1;
                    if (l4 == 1) {
                        break;
                    }
                    l4 = t6;
                    l5 = (u64)l5 + 0x1;
                }
            }
            self->mUnk40 = self->mUnk38;
        }
    }
}
