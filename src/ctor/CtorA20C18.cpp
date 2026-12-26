// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct ObjA20C18 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_7100A20C18(ObjA20C18* self, u8* a1) __asm__("Fn_7100A20C18");

// 0x7100A20C18
void Fn_7100A20C18(ObjA20C18* self, u8* a1) {
    self->mUnk00 = 0;
    self->mUnk10 = 0;
    u64 t0 = (u64)((u64)((u64)a1 + 0x1F) >> 5);
    self->mUnk08 = 0;
    if ((u64)a1 == 0) {
        At<u32>(self, 0x8) = (u32)t0;
        RawMemset(0, 0, 0);
    } else {
        u64 t1 = t0 << 2;
        u64 r1 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v0 = self->mUnk10;
        u64 v1 = (u64)(s32)At<u32>(self, 0x8);
        u64 m2;
        if ((u32)v1 != 0) {
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            u64 l2 = r1;
            for (;;) {
                u64 t3 = l1 - 4;
                At<u32>(l2, 0) = At<u32>(l0, 0);
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t3;
                l2 = (u64)l2 + 0x4;
            }
            m2 = self->mUnk10;
        } else {
            m2 = v0;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        self->mUnk10 = r1;
        At<u32>(self, 0x8) = (u32)t0;
        At<u32>(self, 0xC) = (u32)t0;
        if ((u64)a1 > 0xE0ull) {
            if ((u64)((u64)((u32)t1 | (u32)r1) & 0x1Full) == 0) {
                u64 l3 = r1;
                u64 l4 = -(t0 << 2);
                for (;;) {
                    At<u64>(l3, 0x10) = 0;
                    At<u64>(l3, 0x18) = 0;
                    u64 t11 = l4 + 0x20ull;
                    At<u64>(l3, 0) = 0;
                    At<u64>(l3, 0x8) = 0;
                    if ((u64)(l4 + 0x20ull) != 0) {
                        l3 = (u64)l3 + 0x20;
                        l4 = t11;
                        continue;
                    }
                    break;
                }
            } else {
                u64 t12 = (u64)((u64)((u64)r1 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
                u64 t13 = t12 - r1;
                if (t12 != r1) {
                    RawMemset(r1, 0, t13);
                }
                u64 t14 = t1 - t13;
                u64 t15 = t14 & 0xFFFFFFFFFFFFFFE0ull;
                if (!((u64)(t14 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                    RawMemset(t12, 0, t14 & 0xFFFFFFFFFFFFFFE0ull);
                }
                u64 t17 = t14 & 0x1Full;
                if (!((u64)(t14 & 0x1Full) == 0)) {
                    RawMemset(t15 + t12, 0, t17);
                }
            }
        } else {
            RawMemset(r1, 0, t1);
        }
    }
    self->mUnk00 = (u32)(u64)a1;
}
