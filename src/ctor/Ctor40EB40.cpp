// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj40EB40 {
    u8 mPad00[0xB4];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
};

void Init40EB40(Obj40EB40* self, u64 a1);

// 0x710040EB40
void Init40EB40(Obj40EB40* self, u64 a1) {
    if ((u32)a1 == 0) {
        self->mUnkB8 = 0;
    } else {
        u32 v0 = self->mUnkBC;
        u32 t0 = (u32)((u32)a1 + 7);
        u32 t1 = (u32)(t0 >> 3);
        u64 m10;
        if (v0 >= (t0 >> 3)) {
            m10 = self->mUnkC0;
        } else {
            u64 r0 = AllocTagged((u64)t1, 2, 1, 8, kAllocTag, G_710139F555);
            u64 v2 = self->mUnkC0;
            u64 v3 = (u64)(s32)self->mUnkB8;
            u64 m2;
            if ((u32)v3 != 0) {
                u64 l0 = v2;
                u64 l1 = v3;
                u64 l2 = r0;
                for (;;) {
                    u64 t2 = l1 - 1;
                    At<u8>((void*)l2, 0) = (u8)((u32)At<u8>((void*)l0, 0));
                    if (l1 == 1) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0x1;
                    l1 = t2;
                    l2 = (u64)(u8*)l2 + 0x1;
                }
                m2 = self->mUnkC0;
            } else {
                m2 = v2;
            }
            if (m2 != 0) {
                HeapFree((void*)m2);
            }
            self->mUnkC0 = r0;
            self->mUnkBC = t1;
            m10 = r0;
        }
        self->mUnkB8 = t1;
        if ((u64)t1 > 0x1Full) {
            u32 t8 = (u32)(t1 | (u32)m10);
            if ((u64)((u64)t8 & 0x1Full) == 0) {
                u64 l3 = (u64)t1;
                u64 l4 = m10;
                for (;;) {
                    u64 t9 = l3 - 0x20ull;
                    At<u64>((void*)l4, 0x10) = 0;
                    At<u64>((void*)l4, 0x18) = 0;
                    At<u64>((void*)l4, 0) = 0;
                    At<u64>((void*)l4, 0x8) = 0;
                    if (l3 == 0x20ull) {
                        break;
                    }
                    l3 = t9;
                    l4 = (u64)(u8*)l4 + 0x20;
                }
            } else {
                u64 t10 = (u64)((u64)((u8*)m10 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
                u64 t11 = t10 - m10;
                if (t10 != m10) {
                    RawMemset(m10, 0, t11);
                }
                u64 t12 = (u64)((u64)t1 - t11);
                u64 t13 = t12 & 0xFFFFFFFFFFFFFFE0ull;
                if (!((u64)(t12 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                    RawMemset(t10, 0, t12 & 0xFFFFFFFFFFFFFFE0ull);
                }
                u64 t15 = t12 & 0x1Full;
                if (!((u64)(t12 & 0x1Full) == 0)) {
                    RawMemset(t13 + t10, 0, t15);
                }
            }
        } else {
            RawMemset(m10, 0, (u64)t1);
        }
        self->mUnkB4 = 1;
    }
}
