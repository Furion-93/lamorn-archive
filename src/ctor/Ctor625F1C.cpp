// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100626418(void*, u64) __asm__("Fn_7100626418");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj625F1C {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100625F1C(Obj625F1C* self, u64 a1) __asm__("Fn_7100625F1C");

// 0x7100625F1C
void Fn_7100625F1C(Obj625F1C* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    if (!(v0 != 0)) {
        if ((u64)a1 >= 0x21ull) {
            self->mUnk04 = 0x1;
            u64 v1 = (u64)(s32)self->mUnk34;
            if (!(v1 >= (u64)a1)) {
                u64 r0 = Fn__ZnamPKcPv(a1, G_71013B3A56, 0x0);
                u64 v2 = self->mUnk38;
                u64 v3 = (u64)(s32)self->mUnk30;
                u64 m2;
                if ((u32)v3 != 0) {
                    u64 l0 = v2;
                    u64 l1 = v3;
                    u64 l2 = r0;
                    for (;;) {
                        u32 v4 = (u32)At<u8>((void*)l0, 0x0);
                        u64 t0 = (u64)(l1 - 0x1ull);
                        At<u8>((void*)l2, 0x0) = (u8)v4;
                        if (l1 != 0x1ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                            u64 nl1 = t0;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v5 = self->mUnk38;
                    m2 = v5;
                } else {
                    m2 = v2;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                self->mUnk38 = r0;
                self->mUnk34 = (u32)a1;
            }
            u64 v12 = (u64)(s32)self->mUnk08;
            if ((u32)v12 != 0) {
                u64 l4 = v12;
                u64 l5 = (u64)(u64)(u8*)self + 0xC;
                for (;;) {
                    Fn_7100626418((u8*)self + 0x30, l5);
                    u64 t6 = (u64)(l4 - 0x1ull);
                    if (l4 == 0x1ull) {
                        break;
                    } else {
                        u64 nl4 = t6;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
            }
            u64 v13 = self->mUnk38;
            self->mUnk40 = v13;
        }
    }
}
