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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj151B00 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100151B00(Obj151B00* self, u64 a1, u8* a2) __asm__("Fn_7100151B00");

// 0x7100151B00
void Fn_7100151B00(Obj151B00* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk04;
    self->mUnk00 = 0x0;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 2);
        u64 m18;
        u64 m23;
        if (t1 == 0) {
            u64 v1 = self->mUnk08;
            m18 = v1;
            m23 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            u64 v2 = (u64)(s32)self->mUnk00;
            u64 v3 = self->mUnk08;
            u64 m3;
            if ((u32)v2 != 0) {
                u64 t2 = (u64)(v2 + (v2 << 1));
                u64 t3 = (u64)(t2 << 2);
                u64 l0 = 0x0;
                for (;;) {
                    u64 t4 = (u64)(v3 + l0);
                    u64 t5 = (u64)(r0 + l0);
                    u64 v4 = At<u64>((void*)t4, 0x0);
                    u32 v5 = At<u32>((void*)t4, 0x8);
                    At<u32>((void*)t5, 0x8) = v5;
                    At<u64>((void*)t5, 0x0) = v4;
                    if (t3 != (u64)(u64)((u8*)l0 + 0xC)) {
                        l0 = (u64)(u64)(u8*)l0 + 0xC;
                        continue;
                    } else {
                        break;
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
        u64 l4 = 0x4;
        for (;;) {
            u32 v13 = self->mUnk00;
            u32 v14 = self->mUnk04;
            u32 m103;
            u64 m102;
            if ((s32)v13 >= (s32)v14) {
                u32 t11 = (u32)(v14 << 1);
                u32 t12 = (u32)((v14 == 0x0u) ? (u32)l4 : t11);
                u64 t13 = (u64)(s32)t12;
                Pair2 p2 = Fn_ReservePacked12HeapArray(self, t13);
                u64 y2 = p2.y;
                u32 v15 = self->mUnk00;
                m103 = v15;
                m102 = 0x4;
            } else {
                m103 = v13;
                m102 = l4;
            }
            u64 v16 = self->mUnk08;
            u32 t14 = (u32)(m103 + 0x1u);
            u64 t15 = (u64)(l3 - 0x1ull);
            self->mUnk00 = t14;
            u32 v17 = At<u32>(a2, 0x8);
            u64 t16 = (u64)(v16 + (u64)(s64)(s32)m103 * (u64)(s64)(s32)0xCu);
            u64 v18 = At<u64>(a2, 0x0);
            At<u32>((void*)t16, 0x8) = v17;
            At<u64>((void*)t16, 0x0) = v18;
            if (l3 != 0x1ull) {
                u64 nl3 = t15;
                u64 nl4 = m102;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
