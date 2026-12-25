// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710042B2F4(void*, void*) __asm__("Fn_710042B2F4");
u64 Fn_710053C19C(u64) __asm__("Fn_710053C19C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj427A30 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init427A30(Obj427A30* self, u64 a1);

// 0x7100427A30
void Init427A30(Obj427A30* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 7);
        u64 v1 = At<u64>(self, 0x8);
        u64 m8;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m8 = r0;
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                m5 = r1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t2 = (u64)(v3 - v4);
                u64 m2;
                if (t2 < t1) {
                    u64 r2 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                    m2 = r2;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t3 = (u64)(v5 + v4);
                    u64 t4 = (u64)(t3 + 0x7ull);
                    u64 t5 = (u64)(v4 - t3);
                    u64 t6 = (u64)(t4 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t7 = (u64)(t5 + t1);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>((void*)v2, 0x18) = t8;
                    At<u64>(self, 0x8) = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m18;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x180u);
            u64 l1 = v6;
            u64 l2 = m8;
            for (;;) {
                u64 v8 = At<u64>((void*)l1, 0x0);
                u64 v9 = At<u64>((void*)l1, 0x8);
                u32 v10 = At<u32>((void*)l1, 0x10);
                At<u32>((void*)l2, 0x10) = v10;
                At<u64>((void*)l2, 0x0) = v8;
                At<u64>((void*)l2, 0x8) = v9;
                Fn_710042B2F4((u8*)l2 + 0x18, (u8*)l1 + 0x18);
                if ((u64)(u64)((u8*)l1 + 0x180) != t9) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x180;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x180;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk18;
            u64 v12 = (u64)(s32)self->mUnk10;
            u64 m15;
            if ((u32)v12 == 0) {
                m15 = v11;
            } else {
                u64 t10 = (u64)(v12 + (v12 << 1));
                u64 t11 = (u64)(t10 << 7);
                u64 l4 = t11;
                u64 l5 = (u64)(u64)(u8*)v11 + 0x18;
                for (;;) {
                    At<u64>(frame, 0x8) = l5;
                    Fn_710053C19C(l5);
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 t12 = (u64)(l4 - 0x180ull);
                    if (l4 != 0x180ull) {
                        u64 nl4 = t12;
                        u64 nl5 = (u64)(u64)(u8*)v13 + 0x180;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v14 = self->mUnk18;
                m15 = v14;
            }
            m18 = m15;
        } else {
            m18 = v6;
        }
        u64 v15 = At<u64>(self, 0x8);
        if (v15 != m18) {
            if (!(m18 == 0)) {
                HeapFreeSel((void*)m18);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
