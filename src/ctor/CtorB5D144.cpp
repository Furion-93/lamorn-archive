// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100B5D21C(u64) __asm__("Fn_7100B5D21C");

struct ObjB5D144 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x44];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

void InitB5D144(ObjB5D144* self, u8* a1, f32 f0);

// 0x7100B5D144
void InitB5D144(ObjB5D144* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = self->mUnk18;
    if (!(v1 == 0)) {
        u64 t0 = (u64)(s32)v1;
        u64 t1 = (u64)((u64)((u64)self + 0x20) + (t0 << 4));
        u64 l0 = (u64)v1;
        u64 l1 = (u64)((u64)self + 0x20);
        u64 l2 = t1;
        for (;;) {
            u64 v2 = self->mUnk10;
            u64 v3 = At<u64>((void*)l1, 0x0);
            u64 t2 = (u64)&((u64*)(v2))[(u64)v0];
            u64 v4 = At<u64>((void*)t2, 0x0);
            u64 m7;
            u64 m8;
            if (v3 == v4) {
                u64 t3 = (u64)(l1 - (u64)((u64)self + 0x20));
                u64 t4 = (u64)((s64)t3 >> 4);
                u64 m2;
                if (l2 != (u64)((u64)l1 + 0x10)) {
                    u64 t5 = (u64)((u64)((u64)self + 0x20) + (t4 << 4));
                    u64 l3 = t4;
                    u64 l4 = (u64)((u64)l1 + 0x10);
                    u64 l5 = t5;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l4, 0x0);
                        u64 v6 = At<u64>((void*)l4, 0x8);
                        At<u64>((void*)l5, 0x0) = v5;
                        At<u64>((void*)l5, 0x8) = v6;
                        u64 v7 = (u64)(s32)self->mUnk18;
                        u64 t6 = (u64)((u64)((u64)self + 0x20) + (v7 << 4));
                        if ((u64)((u64)l4 + 0x10) == t6) {
                            break;
                        } else {
                            u64 nl3 = (u64)((u64)l3 + 0x1);
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            u64 nl5 = (u64)((u64)l5 + 0x10);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    m2 = (u64)((u64)l3 + 0x1);
                } else {
                    m2 = t4;
                }
                self->mUnk18 = (u32)m2;
                m7 = m2;
                m8 = l1;
            } else {
                m7 = l0;
                m8 = (u64)((u64)l1 + 0x10);
            }
            u64 t7 = (u64)((u64)((u64)self + 0x20) + ((u64)(s32)(u32)m7 << 4));
            if (m8 != t7) {
                u64 nl0 = m7;
                u64 nl1 = m8;
                u64 nl2 = t7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v8 = self->mUnk10;
    u64 t8 = (u64)&((u64*)(v8))[(u64)v0];
    At<u64>((void*)t8, 0x0) = 0x0;
    u64 v9 = (u64)(s32)self->mUnk60;
    u64 m32;
    if ((u32)v9 != 0) {
        u64 v10 = self->mUnk68;
        u64 t9 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x1D8u);
        u64 m24;
        f32 l6 = f0;
        u64 l7 = (u64)(u64)self;
        u64 l8 = t9;
        u64 l9 = v10;
        for (;;) {
            At<u64>(frame, 0x18) = l9;
            f32 r0 = Fn_7100B5D21C(l9);
            u64 xj0_0 = JUNK_X(0);
            u64 v11 = At<u64>(frame, 0x18);
            u64 t10 = (u64)(l8 - 0x1D8ull);
            if (l8 == 0x1D8ull) {
                m24 = xj0_0;
                break;
            } else {
                f32 nl6 = r0;
                u64 nl7 = xj0_0;
                u64 nl8 = t10;
                u64 nl9 = (u64)((u64)v11 + 0x1D8);
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m32 = m24;
    } else {
        m32 = (u64)(u64)self;
    }

}
