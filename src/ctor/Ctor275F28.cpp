// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71002760A0(void*, u64) __asm__("Fn_71002760A0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj275F28 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x1C4];
    u32 mUnk1D0;  // 0x1D0
    u32 mUnk1D4;  // 0x1D4
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
};

void Init275F28(Obj275F28* self, u64 a1);

// 0x7100275F28
void Init275F28(Obj275F28* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    if ((v0 == 0x0u) ? (u64)a1 >= 0x9ull : 0) {
        self->mUnk04 = 0x1;
        u64 v1 = (u64)(s32)self->mUnk1D4;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)((u64)a1 << 6);
            u64 t1 = (u64)(t0 - ((u64)a1 << 3));
            u64 m2;
            if (t0 == ((u64)a1 << 3)) {
                m2 = 0x0;
            } else {
                u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                m2 = r0;
            }
            u64 v2 = self->mUnk1D8;
            u64 v3 = (u64)(s32)self->mUnk1D0;
            u64 m6;
            if ((u32)v3 != 0) {
                u64 t2 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x38u);
                u64 l0 = v2;
                u64 l1 = m2;
                for (;;) {
                    u64 v4 = (u64)(s32)At<u32>((void*)l0, 0x0);
                    At<u32>((void*)l1, 0x0) = (u32)v4;
                    if (!((s32)(u32)v4 < (s32)0x1u)) {
                        u64 t3 = (u64)(-v4);
                        u64 l2 = 0x1;
                        for (;;) {
                            u64 t4 = (u64)&((u64*)(l0))[l2];
                            u64 v5 = At<u64>((void*)t4, 0x0);
                            u64 t5 = (u64)&((u64*)(l1))[l2];
                            At<u64>((void*)t5, 0x0) = v5;
                            u64 t6 = (u64)(t3 + (u64)(u64)((u8*)l2 + 0x1));
                            if (t6 != 0x1ull) {
                                l2 = (u64)(u64)(u8*)l2 + 0x1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    At<u32>((void*)l0, 0x0) = 0x0;
                    if ((u64)(u64)((u8*)l0 + 0x38) != t2) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x38;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x38;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = self->mUnk1D8;
                m6 = v6;
            } else {
                m6 = v2;
            }
            if (m6 != 0) {
                HeapFree((void*)m6);
            }
            self->mUnk1D8 = m2;
            self->mUnk1D4 = (u32)a1;
        }
        u64 v13 = (u64)(s32)self->mUnk08;
        if ((u32)v13 != 0) {
            u64 t12 = (u64)(v13 << 6);
            u64 t13 = (u64)(t12 - (v13 << 3));
            u64 l4 = (u64)(u64)(u8*)self + 0x10;
            u64 l5 = t13;
            for (;;) {
                Fn_71002760A0((u8*)self + 0x1D0, l4);
                u64 t14 = (u64)(l5 - 0x38ull);
                if (l5 == 0x38ull) {
                    break;
                } else {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x38;
                    u64 nl5 = t14;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
        }
        u64 v14 = self->mUnk1D8;
        self->mUnk1E0 = v14;
    }
}
