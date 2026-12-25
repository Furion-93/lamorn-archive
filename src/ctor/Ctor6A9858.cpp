// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj6A9858 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006A9858(Obj6A9858* self, u64 a1, u8* a2) __asm__("Fn_71006A9858");

// 0x71006A9858
void Fn_71006A9858(Obj6A9858* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    if (!(t0 == (u64)a1)) {
        if (!(t0 >= (u64)a1)) {
            u64 v1 = (u64)(s32)self->mUnk04;
            u64 m33;
            u64 m32;
            if (v1 < (u64)a1) {
                u64 t1 = (u64)((u64)a1 << 2);
                u32 m8;
                u64 m7;
                u64 m6;
                if (t1 == 0) {
                    m8 = v0;
                    m7 = t0;
                    m6 = 0x0;
                } else {
                    u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v2 = self->mUnk00;
                    u64 t2 = (u64)(s32)v2;
                    m8 = v2;
                    m7 = t2;
                    m6 = r0;
                }
                u64 v3 = self->mUnk08;
                u64 m11;
                if (m8 != 0) {
                    u64 t3 = (u64)(m7 << 2);
                    u64 l0 = v3;
                    u64 l1 = t3;
                    u64 l2 = m6;
                    for (;;) {
                        u32 v4 = At<u32>((void*)l0, 0x0);
                        u64 t4 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v4;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t4;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v5 = self->mUnk08;
                    m11 = v5;
                } else {
                    m11 = v3;
                }
                if (m11 != 0) {
                    HeapFree((void*)m11);
                }
                u64 v12 = (u64)(s32)self->mUnk00;
                self->mUnk08 = m6;
                self->mUnk04 = (u32)a1;
                m33 = v12;
                m32 = m6;
            } else {
                u64 v13 = self->mUnk08;
                m33 = t0;
                m32 = v13;
            }
            u64 t10 = (u64)((u64)a1 - m33);
            if (!((s64)t10 < (s64)0x1ull)) {
                u64 t11 = (u64)(m32 + (m33 << 2));
                u64 l3 = t11;
                u64 l4 = t10;
                for (;;) {
                    u32 v14 = At<u32>(a2, 0x0);
                    u64 t12 = (u64)(l4 - 0x1ull);
                    At<u32>((void*)l3, 0x0) = v14;
                    if (l4 != 0x1ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                        u64 nl4 = t12;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
