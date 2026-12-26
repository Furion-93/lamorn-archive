// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2D5FBC {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init2D5FBC(Obj2D5FBC* self, u64 a1, u64 a2, u8* a3);

// 0x71002D5FBC
void Init2D5FBC(Obj2D5FBC* self, u64 a1, u64 a2, u8* a3) {
    u64 v0 = (u64)(s32)self->mUnk30;
    if ((u32)v0 != 0) {
        u8* v1 = (u8*)self->mUnk38;
        u32 t0 = (u32)((u32)a1 & 0xFFFFu);
        u64 t1 = v0 << 4;
        u64 l0 = (u64)v1 + 0x8;
        u64 l1 = t1;
        for (;;) {
            if (((u32)At<u16>((void*)l0, -8)) == t0) {
                u64 v3 = At<u64>((void*)l0, 0);
                u32 v4 = At<u32>(a3, 0);
                u64 t2 = (u64)(s32)At<u32>(a3, 0x4);
                u64 t3 = (u64)(At<u64>((void*)v3, 0x10) + (u64)(s32)v4);
                u64 m16;
                if (t3 <= t2) {
                    m16 = v3;
                } else {
                    u64 t4 = t3 << 3;
                    u32 m3;
                    u64 m4;
                    u64 m2;
                    if (t4 == 0) {
                        u64 t5 = (u64)(s32)v4;
                        m3 = v4;
                        m4 = t5;
                        m2 = 0;
                    } else {
                        u64 r0 = AllocArrayTagged(t4, kAllocTag, 0);
                        u32 v7 = At<u32>(a3, 0);
                        u64 t6 = (u64)(s32)v7;
                        m3 = v7;
                        m4 = t6;
                        m2 = r0;
                    }
                    u64 v8 = At<u64>(a3, 0x8);
                    u64 m7;
                    if (m3 == 0) {
                        m7 = v8;
                    } else {
                        u64 l2 = v8;
                        u64 l3 = m4 << 3;
                        u64 l4 = m2;
                        for (;;) {
                            u64 v9 = At<u64>((void*)l2, 0);
                            u64 t8 = l3 - 8;
                            At<u64>((void*)l4, 0) = v9;
                            if (l3 == 8) {
                                break;
                            }
                            u64 nl2 = (u64)(u8*)l2 + 0x8;
                            u64 nl4 = (u64)(u8*)l4 + 0x8;
                            l2 = nl2;
                            l3 = t8;
                            l4 = nl4;
                        }
                        m7 = At<u64>(a3, 0x8);
                    }
                    if (m7 != 0) {
                        HeapFree((void*)m7);
                    }
                    At<u64>(a3, 0x8) = m2;
                    At<u32>(a3, 0x4) = (u32)t3;
                    m16 = At<u64>((void*)l0, 0);
                }
                u64 v18 = At<u64>((void*)m16, 0);
                if (v18 == 0) {
                    break;
                } else {
                    u64 l6 = v18;
                    for (;;) {
                        ((u64 (*)(u64, u64, void*))(At<u64>(At<u8*>((void*)l6, 0), 0x28)))(l6, a2, a3);
                        u64 v21 = At<u64>((void*)l6, 0x10);
                        if (v21 == 0) {
                            break;
                        }
                        l6 = v21;
                    }
                    break;
                }
            } else {
                u64 t14 = l1 - 0x10ull;
                if (l1 == 0x10ull) {
                    break;
                }
                u64 nl0 = (u64)(u8*)l0 + 0x10;
                u64 nl1 = t14;
                l0 = nl0;
                l1 = nl1;
            }
        }
    }
}
