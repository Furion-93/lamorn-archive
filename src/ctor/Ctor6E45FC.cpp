// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710029F348(u64) __asm__("Fn_710029F348");
u64 Fn_7100B541B4(u64, u64) __asm__("Fn_7100B541B4");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj6E45FC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006E45FC(Obj6E45FC* self, u64 a1) __asm__("Fn_71006E45FC");

// 0x71006E45FC
void Fn_71006E45FC(Obj6E45FC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 * 0x58ull);
        u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x58u);
            u64 l0 = v1;
            u64 l1 = r0;
            u64 l2 = t1;
            for (;;) {  // warm 10
                Fn_7100B541B4(l1, l0);  // warm 10
                u64 t2 = (u64)(l2 - 0x58ull);  // warm 10
                if (l2 != 0x58ull) {  // warm 10
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x58;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x58;  // cold
                    u64 nl2 = t2;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;  // cold
                } else {
                    break;  // warm 10
                }
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m8;
            if ((u32)v4 == 0) {
                m8 = v3;
            } else {
                u64 t3 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
                u64 l4 = (u64)(u64)(u8*)v3 + 0x8;
                u64 l5 = t3;
                for (;;) {
                    Fn_710029F348(l4);
                    u64 t4 = (u64)(l5 - 0x58ull);
                    if (l5 != 0x58ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x58;
                        u64 nl5 = t4;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk08;
                m8 = v5;
            }
            m12 = m8;
        } else {
            m12 = v1;
        }
        if (m12 != 0) {
            HeapFree((void*)m12);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
