// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4EE258 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* Init4EE258(Obj4EE258* self, u8* a1);

// 0x71004EE258
void* Init4EE258(Obj4EE258* self, u8* a1) {
    void* m24;
    if ((u8*)self == (u8*)a1) {
        m24 = self;
    } else {
        self->mUnk00 = 0;
        u32 v0 = At<u32>(a1, 0);
        if (v0 == 0) {
            Free(self->mUnk08);
            At<u64>(self, 0) = 0;
            self->mUnk08 = 0;
        } else {
            u32 v2 = self->mUnk04;
            u64 t0 = (u64)(s32)v0;
            u32 m18;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;
                u64 v4 = At<u64>(a1, 0x8);
                u8* t1 = (u8*)((u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x14u));
                u64 l0 = v3;
                u64 l1 = v4;
                for (;;) {
                    u64 v5 = At<u64>(l1, 0);
                    u64 v6 = At<u64>(l1, 0x8);
                    At<u64>(l0, 0) = v5;
                    At<u64>(l0, 0x8) = v6;
                    At<u32>(l0, 0x10) = At<u32>(l1, 0x10);
                    if ((u8*)((u8*)l1 + 0x14) != t1) {
                        l0 = (u64)l0 + 0x14;
                        l1 = (u64)l1 + 0x14;
                        continue;
                    } else {
                        break;
                    }
                }
                m18 = At<u32>(a1, 0);
            } else {
                u64 r1 = AllocArrayTagged((t0 + (t0 << 2)) << 2, kAllocTag, 0);
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)self->mUnk00;
                u64 m4;
                if ((u32)v10 != 0) {
                    u8* t4 = (u8*)((u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u));
                    u64 l2 = v9;
                    u64 l3 = r1;
                    for (;;) {
                        u64 v11 = At<u64>(l2, 0);
                        u64 v12 = At<u64>(l2, 0x8);
                        At<u64>(l3, 0) = v11;
                        At<u64>(l3, 0x8) = v12;
                        At<u32>(l3, 0x10) = At<u32>(l2, 0x10);
                        if ((u8*)((u8*)l2 + 0x14) != t4) {
                            l2 = (u64)l2 + 0x14;
                            l3 = (u64)l3 + 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m4 = self->mUnk08;
                } else {
                    m4 = v9;
                }
                if (m4 != 0) {
                    HeapFree((void*)m4);
                }
                self->mUnk08 = r1;
                self->mUnk04 = v0;
                u64 v21 = (u64)(s32)At<u32>(a1, 0);
                u32 m13;
                if ((u32)v21 != 0) {
                    u64 v22 = At<u64>(a1, 0x8);
                    u8* t10 = (u8*)((u64)(v22 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x14u));
                    u64 l4 = r1;
                    u64 l5 = v22;
                    for (;;) {
                        u64 v23 = At<u64>(l5, 0);
                        u64 v24 = At<u64>(l5, 0x8);
                        At<u64>(l4, 0) = v23;
                        At<u64>(l4, 0x8) = v24;
                        At<u32>(l4, 0x10) = At<u32>(l5, 0x10);
                        if ((u8*)((u8*)l5 + 0x14) != t10) {
                            l4 = (u64)l4 + 0x14;
                            l5 = (u64)l5 + 0x14;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m13 = At<u32>(a1, 0);
                } else {
                    m13 = 0;
                }
                m18 = m13;
            }
            self->mUnk00 = m18;
        }
        m24 = self;
    }
    return m24;
}
