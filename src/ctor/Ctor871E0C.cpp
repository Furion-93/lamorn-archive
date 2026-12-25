// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj871E0C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100871E0C(Obj871E0C* self, u64 a1) __asm__("Fn_7100871E0C");

// 0x7100871E0C
void Fn_7100871E0C(Obj871E0C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m2;
        if (t0 == 0) {
            m2 = 0x0;
        } else {
            Pair2 p0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m19;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 5));
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = m2;
            u64 l1 = v1;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v4;
                u64 v5 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v5;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v3;
                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v6 = At<u64>((void*)l1, 0x10);
                u32 v7 = At<u32>((void*)l1, 0x18);
                At<u32>((void*)l0, 0x18) = v7;
                At<u64>((void*)l0, 0x10) = v6;
                if ((u64)((u64)l1 + 0x20) != t1) {
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = (u64)((u64)l1 + 0x20);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m16;
            if ((u32)v9 == 0) {
                m16 = v8;
            } else {
                u64 t6 = (u64)(v8 + (v9 << 5));
                u64 l4 = v8;
                for (;;) {
                    ReleaseRefAtWarm1((u8*)l4 + 0x8);
                    if ((u64)((u64)l4 + 0x20) == t6) {
                        break;
                    } else {
                        u64 nl4 = (u64)((u64)l4 + 0x20);
                        l4 = nl4;
                        continue;
                    }
                }
                u64 v14 = self->mUnk08;
                m16 = v14;
            }
            m19 = m16;
        } else {
            m19 = v1;
        }
        Fn_Free(m19);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
