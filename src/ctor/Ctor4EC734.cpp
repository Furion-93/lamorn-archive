// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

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
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = (u64)(s32)self->mUnk1C;
        if ((u32)v1 != 0) {
            u64 l1 = (u64)(u64)(u8*)m2 + 0x8;
            u64 l2 = 0x0;
            for (;;) {
                u64 v2 = self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 t2 = (u64)(l2 + v3);
                u64 v4 = (u64)(s32)self->mUnk18;
                u64 t3 = (u64)((t2 < v4) ? 0x0ull : v4);
                u64 t4 = (u64)(v3 - t3);
                u64 t5 = (u64)(l2 + t4);
                u64 t6 = (u64)(v2 + t5 * 0x3Cull);
                u32 v5 = At<u32>((void*)t6, 0x0);
                At<u32>((void*)l1, -0x8) = v5;
                u32 v6 = At<u32>((void*)t6, 0x4);
                At<u32>((void*)l1, -0x4) = v6;
                u32 v7 = (u32)At<u8>((void*)t6, 0x38);
                At<u8>((void*)l1, 0x30) = (u8)v7;
                u32 v8 = (u32)At<u8>((void*)t6, 0x38);
                if (!(v8 == 0)) {
                    u64 t7 = (u64)(v2 + t5 * 0x3Cull);
                    u64 t8 = (u64)(t7 + 0x8ull);
                    Fn_memcpy(l1, t8, 0x30);
                }
                if (v1 == (u64)(u64)((u8*)l2 + 0x1)) {
                    break;
                } else {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x3C;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        u64 v9 = self->mUnk00;
        if (!(v9 == 0)) {
            HeapFree((void*)v9);
        }
        u64 v16 = (u64)(s32)self->mUnk1C;
        u64 t14 = (u64)(s32)(u32)a1;
        self->mUnk18 = (u32)a1;
        self->mUnk00 = m2;
        self->mUnk08 = 0x0;
        u64 t15 = (u64)((t14 > v16) ? 0x0ull : t14);
        u64 t16 = (u64)(v16 - t15);
        self->mUnk10 = t16;
    }
}
