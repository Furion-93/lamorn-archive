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
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj60B8B4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710060B8B4(Obj60B8B4* self, u64 a1) __asm__("Fn_710060B8B4");

// 0x710060B8B4
void Fn_710060B8B4(Obj60B8B4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!(v0 == (u64)a1)) {
        if (!(v0 >= (u64)a1)) {
            u64 v1 = (u64)(s32)self->mUnk04;
            u64 m11;
            u64 m10;
            if (v1 >= (u64)a1) {
                u64 v2 = self->mUnk08;
                m11 = v0;
                m10 = v2;
            } else {
                u64 t0 = (u64)((u64)a1 << 2);
                u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v3 = (u64)(s32)self->mUnk00;
                u64 v4 = self->mUnk08;
                u64 m2;
                if ((u32)v3 != 0) {
                    u64 t1 = (u64)(v3 << 2);
                    u64 l0 = v4;
                    u64 l1 = t1;
                    u64 l2 = r0;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l0, 0x0);
                        u64 t2 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v5;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t2;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v6 = self->mUnk08;
                    m2 = v6;
                } else {
                    m2 = v4;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                u64 v13 = (u64)(s32)self->mUnk00;
                self->mUnk08 = r0;
                self->mUnk04 = (u32)a1;
                m11 = v13;
                m10 = r0;
            }
            u64 t8 = (u64)((u64)a1 - m11);
            if (!((s64)(u64)a1 <= (s64)m11)) {
                u64 t9 = (u64)(m10 + (m11 << 2));
                u64 t10 = (u64)(t8 << 2);
                Fn_memset(t9, 0x0, t10);
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
