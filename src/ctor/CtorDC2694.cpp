// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101831000[] __asm__("g_7101831000");
extern u8 G_7101831E84[] __asm__("g_7101831E84");

struct ObjDC2694 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

void InitDC2694(ObjDC2694* self, u8* a1, u64 a2, f32 f0);

// 0x7100DC2694
void InitDC2694(ObjDC2694* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = (u32)At<u8>(G_7101831E84, 0);
    void* m2;
    u64 m3;
    if (v0 == 0) {
        m2 = a1;
        m3 = 0x0;
    } else {
        u32 v1 = (u32)At<u8>(a1, 0xC);
        u32 m0;
        if (v1 == 0x1u) {
            m0 = 0x1;
        } else {
            At<u8>(a1, 0xC) = 0x1;
            At<u8>(a1, 0x5A4) = 0x1;
            m0 = v1;
        }
        m2 = a1;
        m3 = (u64)m0;
    }
    u64 v2 = (u64)(s32)self->mUnk08;
    u64 m20;
    u64 v3 = self->mUnk10;
    u64 t0 = (u64)(v2 << 3);
    u8* e3 = (u8*)((u64)((u8*)v3 + (t0)));
    if ((u8*)v3 == e3) {
        m20 = (u64)(u64)self;
    } else {
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u8* l2 = (u8*)(v3);
        for (;;) {
            u64 v4 = At<u64>(l2, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x18);
            f32 r0 = ((f32 (*)(u64, void*, u64, u64, u64, u64, u64))v6)(v4, m2, a2, 0x4, 0x1, 0x38, 0x2);
            u64 xj0_0 = JUNK_X(0);
            u8* nl2 = l2 + 0x8;
            if (nl2 != e3) {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m9 = xj0_0;
                break;
            }
        }
        m20 = m9;
    }
    if (!(v0 == 0)) {
        u32 v7 = (u32)At<u8>((void*)m2, 0xC);
        if (!(v7 == (u32)(u8)(u32)m3)) {
            u64 t2 = (u64)(s8)(u32)m3;
            At<u8>((void*)m2, 0xC) = (u8)(u32)m3;
            u64 t3 = (u64)((u64)(u64)m2 + (u64)(s64)(s32)(u32)t2 * (u64)(s64)(s32)0x2CCu);
            At<u8>((void*)t3, 0x2D8) = 0x1;
        }
    }

}
