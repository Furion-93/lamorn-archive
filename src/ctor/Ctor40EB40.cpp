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

struct Obj40EB40 {
    u8 mPad0[0xB4];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
};

void Init40EB40(Obj40EB40* self, u64 a1);

// 0x710040EB40
void Init40EB40(Obj40EB40* self, u64 a1) {
    if ((u32)a1 == 0) {
        self->mUnkB8 = 0x0;
    } else {
        u32 v0 = self->mUnkBC;
        u32 t0 = (u32)((u32)a1 + 0x7u);
        u32 t1 = (u32)(t0 >> 3);
        u64 m10;
        if (v0 >= (t0 >> 3)) {
            u64 v1 = self->mUnkC0;
            m10 = v1;
        } else {
            u64 r0 = Fn_AllocTagged((u64)t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v2 = self->mUnkC0;
            u64 v3 = (u64)(s32)self->mUnkB8;
            u64 m2;
            if ((u32)v3 != 0) {
                u64 l0 = v2;
                u64 l1 = v3;
                u64 l2 = r0;
                for (;;) {
                    u32 v4 = (u32)At<u8>((void*)l0, 0x0);
                    u64 t2 = (u64)(l1 - 0x1ull);
                    At<u8>((void*)l2, 0x0) = (u8)v4;
                    if (l1 != 0x1ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = t2;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnkC0;
                m2 = v5;
            } else {
                m2 = v2;
            }
            if (m2 != 0) {
                HeapFree((void*)m2);
            }
            self->mUnkC0 = r0;
            self->mUnkBC = t1;
            m10 = r0;
        }
        self->mUnkB8 = t1;
        if ((u64)t1 > 0x1Full) {
            u32 t8 = (u32)(t1 | (u32)m10);
            if ((u64)((u64)t8 & 0x1Full) == 0) {
                u64 l3 = (u64)t1;
                u64 l4 = m10;
                for (;;) {
                    u64 t9 = (u64)(l3 - 0x20ull);
                    At<u64>((void*)l4, 0x10) = 0x0;
                    At<u64>((void*)l4, 0x18) = 0x0;
                    At<u64>((void*)l4, 0x0) = 0x0;
                    At<u64>((void*)l4, 0x8) = 0x0;
                    if (l3 != 0x20ull) {
                        u64 nl3 = t9;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 t10 = (u64)((u64)(u64)((u8*)m10 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
                u64 t11 = (u64)(t10 - m10);
                if (!(t10 == m10)) {
                    Fn_memset(m10, 0x0, t11);
                }
                u64 t12 = (u64)((u64)t1 - t11);
                u64 t13 = (u64)(t12 & 0xFFFFFFFFFFFFFFE0ull);
                if (!((u64)(t12 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                    u64 t14 = (u64)(t12 & 0xFFFFFFFFFFFFFFE0ull);
                    Fn_memset(t10, 0x0, t14);
                }
                u64 t15 = (u64)(t12 & 0x1Full);
                if (!((u64)(t12 & 0x1Full) == 0)) {
                    u64 t16 = (u64)(t13 + t10);
                    Fn_memset(t16, 0x0, t15);
                }
            }
        } else {
            Fn_memset(m10, 0x0, (u64)t1);
        }
        self->mUnkB4 = 0x1;
    }
}
