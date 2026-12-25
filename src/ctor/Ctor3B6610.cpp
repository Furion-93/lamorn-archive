// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71003B7350(void*, u64) __asm__("Fn_71003B7350");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3B6610 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x404];
    u32 mUnk410;  // 0x410
    u32 mUnk414;  // 0x414
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
};

void Init3B6610(Obj3B6610* self, u64 a1);

// 0x71003B6610
void Init3B6610(Obj3B6610* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    if (v0 == 0) {
        if ((u64)a1 >= 0x21ull) {
            self->mUnk04 = 0x1;
            u64 v1 = (u64)(s32)self->mUnk414;
            if (!(v1 >= (u64)a1)) {
                u64 t0 = (u64)((u64)a1 << 5);
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                u64 v2 = self->mUnk418;
                u64 v3 = (u64)(s32)self->mUnk410;
                u64 m2;
                if ((u32)v3 != 0) {
                    u64 t1 = (u64)(v2 + (v3 << 5));
                    u64 l0 = v2;
                    u64 l1 = r0;
                    for (;;) {
                        At<u64>((void*)l1, 0x10) = 0x0;
                        At<u64>((void*)l1, 0x18) = 0x0;
                        At<u64>((void*)l1, 0x0) = 0x0;
                        At<u64>((void*)l1, 0x8) = 0x0;
                        u64 v4 = At<u64>((void*)l0, 0x0);
                        At<u64>((void*)l1, 0x0) = v4;
                        u64 v5 = At<u64>((void*)l0, 0x8);
                        u64 v6 = At<u64>((void*)l0, 0x10);
                        At<u64>((void*)l1, 0x8) = v5;
                        At<u64>((void*)l1, 0x10) = v6;
                        u64 v7 = At<u64>((void*)l0, 0x18);
                        At<u64>((void*)l1, 0x18) = v7;
                        if (v7 != 0) {
                            At<u64>((void*)l1, 0x0) = l1;
                        }
                        if ((u64)(u64)((u8*)l0 + 0x20) != t1) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk418;
                    m2 = v8;
                } else {
                    m2 = v2;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                self->mUnk418 = r0;
                self->mUnk414 = (u32)a1;
            }
            u64 v15 = (u64)(s32)self->mUnk08;
            if ((u32)v15 != 0) {
                u64 t7 = (u64)(v15 << 5);
                u64 l3 = (u64)(u64)(u8*)self + 0x10;
                u64 l4 = t7;
                for (;;) {
                    Fn_71003B7350((u8*)self + 0x410, l3);
                    u64 t8 = (u64)(l4 - 0x20ull);
                    if (l4 == 0x20ull) {
                        break;
                    } else {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x20;
                        u64 nl4 = t8;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
            }
            u64 v16 = self->mUnk418;
            self->mUnk420 = v16;
        }
    }
}
