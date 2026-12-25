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

struct ObjA20C18 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

void Fn_7100A20C18(ObjA20C18* self, u8* a1) __asm__("Fn_7100A20C18");

// 0x7100A20C18
void Fn_7100A20C18(ObjA20C18* self, u8* a1) {
    self->mUnk00 = 0x0;
    self->mUnk10 = 0x0;
    u64 t0 = (u64)((u64)((u64)a1 + 0x1F) >> 5);
    At<u64>(self, 0x8) = 0x0;
    if ((u64)(u64)a1 == 0) {
        At<u32>(self, 0x8) = (u32)t0;
        Fn_memset(0x0, 0x0, 0x0);
    } else {
        u64 t1 = (u64)(t0 << 2);
        u64 r1 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v0 = self->mUnk10;
        u64 v1 = (u64)(s32)At<u32>(self, 0x8);
        u64 m2;
        if ((u32)v1 != 0) {
            u64 t2 = (u64)(v1 << 2);
            u64 l0 = v0;
            u64 l1 = t2;
            u64 l2 = r1;
            for (;;) {
                u32 v2 = At<u32>((void*)l0, 0x0);
                u64 t3 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v2;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t3;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk10;
            m2 = v3;
        } else {
            m2 = v0;
        }
        if (m2 != 0) {
            HeapFree((void*)m2);
        }
        self->mUnk10 = r1;
        At<u32>(self, 0x8) = (u32)t0;
        At<u32>(self, 0xC) = (u32)t0;
        if ((u64)(u64)a1 > 0xE0ull) {
            u32 t9 = (u32)((u32)t1 | (u32)r1);
            if ((u64)((u64)t9 & 0x1Full) == 0) {
                u64 t10 = (u64)(-(t0 << 2));
                u64 l3 = r1;
                u64 l4 = t10;
                for (;;) {
                    At<u64>((void*)l3, 0x10) = 0x0;
                    At<u64>((void*)l3, 0x18) = 0x0;
                    u64 t11 = (u64)(l4 + 0x20ull);
                    At<u64>((void*)l3, 0x0) = 0x0;
                    At<u64>((void*)l3, 0x8) = 0x0;
                    if ((u64)(l4 + 0x20ull) != 0) {
                        u64 nl3 = (u64)((u64)l3 + 0x20);
                        u64 nl4 = t11;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 t12 = (u64)((u64)((u64)r1 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
                u64 t13 = (u64)(t12 - r1);
                if (!(t12 == r1)) {
                    Fn_memset(r1, 0x0, t13);
                }
                u64 t14 = (u64)(t1 - t13);
                u64 t15 = (u64)(t14 & 0xFFFFFFFFFFFFFFE0ull);
                if (!((u64)(t14 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                    u64 t16 = (u64)(t14 & 0xFFFFFFFFFFFFFFE0ull);
                    Fn_memset(t12, 0x0, t16);
                }
                u64 t17 = (u64)(t14 & 0x1Full);
                if (!((u64)(t14 & 0x1Full) == 0)) {
                    u64 t18 = (u64)(t15 + t12);
                    Fn_memset(t18, 0x0, t17);
                }
            }
        } else {
            Fn_memset(r1, 0x0, t1);
        }
    }
    self->mUnk00 = (u32)(u64)(u64)a1;
}
