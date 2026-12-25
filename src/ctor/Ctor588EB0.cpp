// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100588F94(void*, void*, f32, f32) __asm__("Fn_7100588F94");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj588EB0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x78];
    u8 mUnk120;  // 0x120
};

void Init588EB0(Obj588EB0* self, u8* a1, f32 f0, f32 f1);

// 0x7100588EB0
void Init588EB0(Obj588EB0* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m7;
        f32 l0 = f0;
        f32 l1 = f1;
        u64 l2 = (u64)(u64)self;
        u64 l3 = v2;
        u64 l4 = (u64)v1;
        u64 l5 = 0x30;
        u64 l6 = v2;
        u64 l7 = v0;
        u64 l8 = (u64)((u64)v0 + 0x40);
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l3, 0x28);
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m1;
            u64 m0;
            u64 m5;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x0) = l7;
                At<u64>(frame, 0x8) = l8;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l8, l3, (u8*)l3 + 0x30);
                u64 v4 = At<u64>(frame, 0x0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>((void*)v4, 0x58);
                u32 v7 = At<u32>((void*)v4, 0x50);
                m2 = (u64)v7;
                m3 = 0x30;
                m4 = v6;
                m1 = r0;
                m0 = r0;
                m5 = v4;
                m6 = v5;
            } else {
                m2 = l4;
                m3 = l5;
                m4 = l6;
                m1 = (u64)((u64)l3 + 0x30);
                m0 = l2;
                m5 = l7;
                m6 = l8;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);
            if (m1 == t0) {
                m7 = m0;
                break;
            } else {
                u64 nl2 = m0;
                u64 nl3 = m1;
                u64 nl4 = m2;
                u64 nl5 = m3;
                u64 nl6 = m4;
                u64 nl7 = m5;
                u64 nl8 = m6;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m15 = m7;
    } else {
        m15 = (u64)(u64)self;
    }
    u32 v8 = (u32)self->mUnk1C;
    u32 t1 = (u32)(v8 & 0xF8u);
    if (t1 != 0xD8u) {
        return;
    } else {
        u64 r1 = Fn_7100588F94(self, a1, JUNK_S(0), JUNK_S(1));
        u32 v9 = (u32)self->mUnk120;
        if (((v9 >> 1) & 1) == 0) {
            u64 v10 = self->mUnkA0;
            if (v10 != 0) {
                return;
            } else {
                u64 v11 = self->mUnk30;
                u32 v12 = (u32)At<u8>((void*)v11, 0x38);
                if (v12 == 0) {
                    return;
                } else {
                    Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                    return;
                }
            }
        } else {
            u32 v13 = (u32)self->mUnk98;
            if (v13 == 0) {
                Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                return;
            } else {
                return;
            }
        }
    }
}
