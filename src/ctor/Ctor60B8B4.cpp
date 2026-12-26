// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj60B8B4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710060B8B4(Obj60B8B4* self, u64 a1) __asm__("Fn_710060B8B4");

// 0x710060B8B4
void Fn_710060B8B4(Obj60B8B4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!(v0 == (u64)a1)) {
        if (!(v0 >= (u64)a1)) {
            u64 v1 = (u64)(s32)self->mUnk04;
            u64 m11;
            u64 m10;
            if (v1 >= (u64)a1) {
                u64 v2 = self->mUnk08;
                m11 = v0;
                m10 = v2;
            } else {
                u64 r0 = AllocTagged((u64)a1 << 2, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v3 = (u64)(s32)self->mUnk00;
                u64 v4 = self->mUnk08;
                u64 m2;
                if ((u32)v3 != 0) {
                    u64 t1 = v3 << 2;
                    u64 l0 = v4;
                    u64 l1 = t1;
                    u64 l2 = r0;
                    for (;;) {
                        u32 v5 = At<u32>(l0, 0);
                        u64 t2 = l1 - 4;
                        At<u32>(l2, 0) = v5;
                        if (l1 == 4) {
                            break;
                        }
                        u64 nl1 = t2;
                        l0 = (u64)l0 + 0x4;
                        l1 = nl1;
                        l2 = (u64)l2 + 0x4;
                    }
                    m2 = self->mUnk08;
                } else {
                    m2 = v4;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                u64 v13 = (u64)(s32)self->mUnk00;
                self->mUnk08 = r0;
                self->mUnk04 = (u32)a1;
                m11 = v13;
                m10 = r0;
            }
            u64 t8 = (u64)a1 - m11;
            if (!((s64)(u64)a1 <= (s64)m11)) {
                RawMemset(m10 + (m11 << 2), 0, t8 << 2);
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
