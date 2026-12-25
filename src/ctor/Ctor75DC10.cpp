// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710075DD40(u64) __asm__("Fn_710075DD40");
u64 Fn_710075DDD0(u64, u64) __asm__("Fn_710075DDD0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj75DC10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710075DC10(Obj75DC10* self, u64 a1) __asm__("Fn_710075DC10");

// 0x710075DC10
void Fn_710075DC10(Obj75DC10* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v2 + (v2 << 3));
            u64 t3 = (u64)(t2 << 3);
            u64 l1 = m2;
            u64 l2 = v1;
            u64 l3 = t3;
            for (;;) {
                Fn_710075DDD0(l1, l2);
                u64 t4 = (u64)(l3 - 0x48ull);
                if (l3 != 0x48ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x48;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x48;
                    u64 nl3 = t4;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v4 == 0) {
                m10 = v3;
            } else {
                u64 t5 = (u64)(v4 + (v4 << 3));
                u64 t6 = (u64)(t5 << 3);
                u64 l5 = v3;
                u64 l6 = t6;
                for (;;) {
                    Fn_710075DD40(l5);
                    u64 t7 = (u64)(l6 - 0x48ull);
                    if (l6 != 0x48ull) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x48;
                        u64 nl6 = t7;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk08;
                m10 = v5;
            }
            m14 = m10;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
