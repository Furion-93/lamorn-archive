// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100470C0C(void*, u64) __asm__("Fn_7100470C0C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj470574 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x8B];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Init470574(Obj470574* self);

// 0x7100470574
void Init470574(Obj470574* self) {
    u32 v0 = (u32)self->mUnk04;
    if (v0 != 0) {
        u32 v1 = self->mUnk90;  // warm 1
        u32 v2 = self->mUnk94;  // warm 1
        u64 t0 = (u64)(s32)v2;  // warm 1
        u64 t1 = (u64)(s32)v1;  // warm 1
        u64 t2 = (u64)(t1 + 0x1ull);  // warm 1
        u64 m17;  // warm 1
        if (t2 > t0) {  // warm 1
            u32 t3 = (u32)((u32)t0 << 1);  // warm 1
            u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);  // warm 1
            u64 t5 = (u64)(s32)t4;  // warm 1
            u64 l0 = t5;  // warm 1
            for (;;) {  // warm 1
                u64 t6 = (u64)(l0 << 1);  // warm 1
                if (l0 < t2) {  // warm 1
                    l0 = t6;  // warm 1
                    continue;  // warm 1
                } else {  // warm 1
                    break;  // warm 1
                }
            }
            u64 t7 = (u64)(l0 << 2);  // warm 1
            u32 m5;  // warm 1
            u64 m4;  // warm 1
            u64 m3;  // warm 1
            if (t7 == 0) {  // warm 1
                m5 = v1;  // warm 1
                m4 = t1;  // warm 1
                m3 = 0x0;  // warm 1
            } else {  // warm 1
                u64 r0 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);  // warm 1
                u32 v3 = self->mUnk90;  // warm 1
                u64 t8 = (u64)(s32)v3;  // warm 1
                m5 = v3;  // warm 1
                m4 = t8;  // warm 1
                m3 = r0;  // warm 1
            }
            u64 v4 = self->mUnk98;  // warm 1
            u64 m8;  // warm 1
            if (m5 == 0) {  // warm 1
                m8 = v4;  // warm 1
            } else {  // warm 1
                u64 t9 = (u64)(m4 << 2);  // warm 1
                u64 l1 = v4;  // warm 1
                u64 l2 = t9;  // warm 1
                u64 l3 = m3;  // warm 1
                for (;;) {  // warm 1
                    u32 v5 = At<u32>((void*)l1, 0x0);  // warm 1
                    u64 t10 = (u64)(l2 - 0x4ull);  // warm 1
                    At<u32>((void*)l3, 0x0) = v5;  // warm 1
                    if (l2 != 0x4ull) {  // warm 1
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;  // warm 1
                        u64 nl2 = t10;  // warm 1
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;  // warm 1
                        l1 = nl1;  // warm 1
                        l2 = nl2;  // warm 1
                        l3 = nl3;  // warm 1
                        continue;  // warm 1
                    } else {  // warm 1
                        break;  // warm 1
                    }
                }
                u64 v6 = self->mUnk98;  // warm 1
                m8 = v6;  // warm 1
            }
            if (m8 != 0) {  // warm 1
                HeapFreeSel((void*)m8);  // inline HeapFreeSel
            }
            self->mUnk98 = m3;  // warm 1
            self->mUnk94 = (u32)l0;  // warm 1
            m17 = m3;  // warm 1
        } else {  // warm 1
            u64 v13 = self->mUnk98;  // warm 1
            m17 = v13;  // warm 1
        }
        self->mUnkA0 = m17;  // warm 1
        return;  // warm 1
    } else {
        u32 v14 = self->mUnk00;
        if (v14 == 0x20u) {
            Fn_7100470C0C(self, 0x40);
            return;
        } else {
            return;
        }
    }
}
