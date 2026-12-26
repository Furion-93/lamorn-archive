// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj644C58 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_644C58 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void* Fn_7100644C58(Obj644C58* self, Arg1_644C58* a1) __asm__("Fn_7100644C58");

// 0x7100644C58
void* Fn_7100644C58(Obj644C58* self, Arg1_644C58* a1) {
    void* m48;
    if ((u64)self == (u64)a1) {
        m48 = self;
    } else {
        self->mUnk00 = 0;
        u32 v0 = a1->mUnk00;
        if (v0 == 0) {
            Free(self->mUnk08);
            At<u64>(self, 0) = 0;
            self->mUnk08 = 0;
        } else {
            u32 v2 = self->mUnk04;
            u64 t0 = (u64)(s32)v0;
            u32 m34;
            if (v2 < v0) {
                u64 t1 = (u64)(t0 + (t0 << 2));
                u64 r1 = AllocArrayTagged(t1 << 2, kAllocTag, 0);
                u64 v3 = self->mUnk08;
                u64 v4 = (u64)(s32)self->mUnk00;
                u64 m4;
                if ((u32)v4 != 0) {
                    u64 t3 = (u64)(v4 + (v4 << 2));
                    u64 l0 = v3;
                    u64 l1 = t3 << 2;
                    u64 l2 = r1;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l0, 0);
                        u64 v6 = At<u64>((void*)l0, 0x8);
                        u64 t5 = l1 - 0x14ull;
                        At<u32>((void*)l2, 0x10) = At<u32>((void*)l0, 0x10);
                        At<u64>((void*)l2, 0) = v5;
                        At<u64>((void*)l2, 0x8) = v6;
                        if (l1 == 0x14ull) {
                            break;
                        }
                        l0 = (u64)(u8*)l0 + 0x14;
                        l1 = t5;
                        l2 = (u64)(u8*)l2 + 0x14;
                    }
                    m4 = self->mUnk08;
                } else {
                    m4 = v3;
                }
                if (m4 != 0) {
                    HeapFree((void*)m4);
                }
                self->mUnk08 = r1;
                self->mUnk04 = v0;
                u64 v15 = (u64)(s32)a1->mUnk00;
                u32 m22;
                if ((u32)v15 != 0) {
                    u64 v16 = a1->mUnk08;
                    u64 t11 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                    u64 l3 = r1;
                    u64 l4 = v16;
                    for (;;) {
                        u64 v17 = At<u64>((void*)l4, 0);
                        u64 v18 = At<u64>((void*)l4, 0x8);
                        At<u32>((void*)l3, 0x10) = At<u32>((void*)l4, 0x10);
                        At<u64>((void*)l3, 0) = v17;
                        At<u64>((void*)l3, 0x8) = v18;
                        if ((u64)((u8*)l4 + 0x14) != t11) {
                            l3 = (u64)(u8*)l3 + 0x14;
                            l4 = (u64)(u8*)l4 + 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m22 = a1->mUnk00;
                } else {
                    m22 = 0;
                }
                m34 = m22;
            } else {
                u64 v21 = self->mUnk08;
                u64 v22 = a1->mUnk08;
                u64 t12 = (u64)(v22 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x14u);
                u64 l5 = v21;
                u64 l6 = v22;
                for (;;) {
                    u64 v23 = At<u64>((void*)l6, 0);
                    u64 v24 = At<u64>((void*)l6, 0x8);
                    At<u32>((void*)l5, 0x10) = At<u32>((void*)l6, 0x10);
                    At<u64>((void*)l5, 0) = v23;
                    At<u64>((void*)l5, 0x8) = v24;
                    if ((u64)((u8*)l6 + 0x14) != t12) {
                        l5 = (u64)(u8*)l5 + 0x14;
                        l6 = (u64)(u8*)l6 + 0x14;
                        continue;
                    } else {
                        break;
                    }
                }
                m34 = a1->mUnk00;
            }
            self->mUnk00 = m34;
        }
        m48 = self;
    }
    return m48;
}
