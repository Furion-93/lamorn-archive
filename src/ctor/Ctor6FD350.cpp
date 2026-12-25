// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710040F878(void*, u64) __asm__("Fn_710040F878");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6FD350 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_71006FD350(Obj6FD350* self, u64 a1) __asm__("Fn_71006FD350");

// 0x71006FD350
void Fn_71006FD350(Obj6FD350* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    if ((v0 == 0x0u) ? (u64)a1 >= 0x5ull : 0) {
        self->mUnk04 = 0x1;
        u64 v1 = (u64)(s32)self->mUnk1C;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 v2 = self->mUnk20;
            u64 v3 = (u64)(s32)self->mUnk18;
            u64 m3;
            if ((u32)v3 != 0) {
                u64 t1 = (u64)(v3 + (v3 << 1));
                u64 l0 = v2;
                u64 l1 = t1;
                u64 l2 = r0;
                for (;;) {
                    u32 v4 = (u32)At<u16>((void*)l0, 0x0);
                    u64 t2 = (u64)(l1 - 0x3ull);
                    u32 v5 = (u32)At<u8>((void*)l0, 0x2);
                    At<u8>((void*)l2, 0x2) = (u8)v5;
                    At<u16>((void*)l2, 0x0) = (u16)v4;
                    if (l1 != 0x3ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x3;
                        u64 nl1 = t2;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x3;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = self->mUnk20;
                m3 = v6;
            } else {
                m3 = v2;
            }
            if (m3 != 0) {
                HeapFree((void*)m3);
            }
            self->mUnk20 = r0;
            self->mUnk1C = (u32)a1;
        }
        u64 v13 = (u64)(s32)self->mUnk08;
        if ((u32)v13 != 0) {
            u64 t8 = (u64)(v13 + (v13 << 1));
            u64 l4 = (u64)(u64)(u8*)self + 0xC;
            u64 l5 = t8;
            for (;;) {
                Fn_710040F878((u8*)self + 0x18, l4);
                u64 t9 = (u64)(l5 - 0x3ull);
                if (l5 == 0x3ull) {
                    break;
                } else {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x3;
                    u64 nl5 = t9;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
        }
        u64 v14 = self->mUnk20;
        self->mUnk28 = v14;
    }
}
