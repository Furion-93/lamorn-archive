// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4EC734 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Init4EC734(Obj4EC734* self, u64 a1);

// 0x71004EC734
void Init4EC734(Obj4EC734* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk18;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 t1 = (u64)(t0 - ((u64)a1 << 2));
        u64 m2;
        if (t0 == ((u64)a1 << 2)) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = (u64)(s32)self->mUnk1C;
        if ((u32)v1 != 0) {
            u64 l1 = (u64)(u8*)m2 + 0x8;
            u64 l2 = 0;
            for (;;) {
                u64 v2 = self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 t2 = l2 + v3;
                u64 v4 = (u64)(s32)self->mUnk18;
                u64 t3 = (u64)((t2 < v4) ? 0 : v4);
                u64 t5 = l2 + (v3 - t3);
                u8* t6 = (u8*)(v2 + t5 * 0x3Cull);
                At<u32>((void*)l1, -8) = At<u32>(t6, 0);
                At<u32>((void*)l1, -4) = At<u32>(t6, 0x4);
                At<u8>((void*)l1, 0x30) = (u8)((u32)At<u8>(t6, 0x38));
                if (((u32)At<u8>(t6, 0x38)) != 0) {
                    RawMemcpy(l1, (v2 + t5 * 0x3Cull) + 8, 0x30);
                }
                if (v1 == (u64)((u8*)l2 + 0x1)) {
                    break;
                }
                l1 = (u64)(u8*)l1 + 0x3C;
                l2 = (u64)(u8*)l2 + 0x1;
            }
        }
        u8* v9 = (u8*)self->mUnk00;
        if (v9 != 0) {
            HeapFree(v9);
        }
        u64 v16 = (u64)(s32)self->mUnk1C;
        u64 t14 = (u64)(s32)(u32)a1;
        self->mUnk18 = (u32)a1;
        self->mUnk00 = m2;
        self->mUnk08 = 0;
        u64 t15 = (u64)((t14 > v16) ? 0 : t14);
        self->mUnk10 = v16 - t15;
    }
}
