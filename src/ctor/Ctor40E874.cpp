// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReservePod16_40FB78(void*, u64) __asm__("_Z19ReservePod16_40FB78P12PolicyVectorI12Pod16_40FB7812TaggedPolicyEm");

struct Obj40E874 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710040E874(Obj40E874* self, u64 a1, u8* a2) __asm__("Fn_710040E874");

// 0x710040E874
void Fn_710040E874(Obj40E874* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0x0;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m18;
        u64 m23;
        if (t0 == 0) {
            u64 v1 = self->mUnk08;
            m18 = v1;
            m23 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m3;
            if ((u32)v2 != 0) {
                u64 t1 = (u64)(v2 << 4);
                u64 l0 = 0x0;
                for (;;) {
                    u64 t2 = (u64)(v3 + l0);
                    u64 t3 = (u64)(r0 + l0);
                    u64 v4 = At<u64>((void*)t2, 0x0);
                    u64 v5 = At<u64>((void*)t2, 0x8);
                    At<u64>((void*)t3, 0x0) = v4;
                    At<u64>((void*)t3, 0x8) = v5;
                    if (t1 == (u64)(u64)((u8*)l0 + 0x10)) {
                        break;
                    } else {
                        l0 = (u64)(u64)(u8*)l0 + 0x10;
                        continue;
                    }
                }
                u64 v6 = self->mUnk08;
                m3 = v6;
            } else {
                m3 = v3;
            }
            m18 = m3;
            m23 = r0;
        }
        if (m18 != 0) {
            HeapFree((void*)m18);
        }
        self->mUnk08 = m23;
        self->mUnk04 = (u32)a1;
    }
    if (!((u64)a1 == 0)) {
        u64 l3 = a1;
        for (;;) {
            u32 v13 = self->mUnk00;
            u32 v14 = self->mUnk04;
            u32 m101;
            if ((s32)v13 >= (s32)v14) {
                u32 t9 = (u32)(v14 << 1);
                u32 t10 = (u32)((v14 == 0x0u) ? 0x4u : t9);
                u64 t11 = (u64)(s32)t10;
                Pair2 p2 = Fn_ReservePod16_40FB78(self, t11);
                u64 y2 = p2.y;
                u32 v15 = self->mUnk00;
                m101 = v15;
            } else {
                m101 = v13;
            }
            u64 v16 = self->mUnk08;
            u32 t12 = (u32)(m101 + 0x1u);
            u64 t13 = (u64)(l3 - 0x1ull);
            self->mUnk00 = t12;
            u64 t14 = (u64)(v16 + ((u64)(s32)m101 << 4));
            u64 v17 = At<u64>(a2, 0x0);
            u64 v18 = At<u64>(a2, 0x8);
            At<u64>((void*)t14, 0x0) = v17;
            At<u64>((void*)t14, 0x8) = v18;
            if (l3 != 0x1ull) {
                u64 nl3 = t13;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
}
