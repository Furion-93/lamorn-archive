// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
void Fn_7100029C50(void*, void*, u64) __asm__("Fn_7100029C50");
void Fn_71002AC390(void*, void*, u64, f32) __asm__("Fn_71002AC390");
void Fn_71004DEC1C(u64, void*, f32) __asm__("Fn_71004DEC1C");
void Fn_710081F728(void*) __asm__("Fn_710081F728");
void Fn_710095B308(void*) __asm__("Fn_710095B308");
Floats4f Fn_7100A1991C(void*, void*, void*) __asm__("Fn_7100A1991C");
void Fn_Init275A90(u64) __asm__("_Z10Init275A90P9Obj275A90");
void Fn_InitA19868(void*, void*) __asm__("_Z10InitA19868P9ObjA19868Ph");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj279CD0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x534];
    u32 mUnk588;  // 0x588
    u8 mPad58C[0x514];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
    u8 mPadAB0[0x10];
    u32 mUnkAC0;  // 0xAC0
};

u32 Fn_7100279CD0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj279CD0* self, u8* a1) __asm__("Fn_7100279CD0");

// 0x7100279CD0
u32 Fn_7100279CD0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj279CD0* self, u8* a1) {
    alignas(8) u8 loc8[0x548];
    u32 v0 = self->mUnk588;
    f32 m54;
    void* m58;
    if (v0 == 0) {
        u32 v1 = self->mUnk50;
        if (!(v1 == 0)) {
            u64 v2 = self->mUnk30;
            u64 v3 = self->mUnk38;
            u64 v4 = self->mUnkAA8;
            At<u64>(loc8, 0x0) = v4;
            f32 m6;
            f32 m7;
            f32 m8;
            f32 m9;
            f32 m10;
            f32 m11;
            f32 m12;
            f32 m13;
            if ((u8*)v3 == (u8*)v2) {
                m6 = f0;
                m7 = f1;
                m8 = f2;
                m9 = f3;
                m10 = f4;
                m11 = f5;
                m12 = f6;
                m13 = f7;
            } else {
                f32 m0;
                f32 m1;
                f32 m2;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v3;
                for (;;) {
                    u64 v5 = At<u64>((void*)l2, 0x0);
                    Floats4f r0 = Fn_7100A1991C((u8*)self + 0xA90, (loc8 + 0x0), (u8*)v5 + 0x10);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v6 = At<u64>((void*)l2, 0x0);
                    if ((u8*)v6 != (u8*)v2) {
                        u64 nl1 = xj0_0;
                        u64 nl2 = v6;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m0 = r0.f1;
                        m1 = r0.f2;
                        m2 = r0.f3;
                        break;
                    }
                }
                m6 = l0;
                m7 = m0;
                m8 = m1;
                m9 = m2;
                m10 = 0.0f;
                m11 = 0.0f;
                m12 = 0.0f;
                m13 = 0.0f;
            }
            At<void*>(loc8, 0x538) = (loc8 + 0x38);
            At<u64>(loc8, 0x540) = 0x0;
            Fn_710081F728((loc8 + 0x538));
            u64 v7 = At<u64>(loc8, 0x538);
            u64 v8 = At<u64>(loc8, 0x540);
            At<u32>(loc8, 0x30) = 0x0;
            At<void*>(loc8, 0x10) = (loc8 + 0x20);
            At<void*>(loc8, 0x18) = (loc8 + 0x20);
            At<void*>(loc8, 0x20) = (loc8 + 0x20);
            At<void*>(loc8, 0x28) = (loc8 + 0x20);
            At<u64>(loc8, 0x0) = v7;
            At<u64>(loc8, 0x8) = v8;
            Fn_InitA19868((u8*)self + 0x20, (loc8 + 0x0));
            Floats4f r3 = Fn_memcpy((u8*)self + 0x58, (loc8 + 0x38), 0x500);
            Fn_710095B308((loc8 + 0x0));
        }
        m54 = f0;
        m58 = a1;
    } else {
        u64 r5 = Fn_nn_os();
        u64 t0 = (u64)(a1) + 0x6F0938ull;
        u32 v9 = At<u32>((void*)t0, 0x0);
        u32 t1 = (u32)((v9 != 0x0u) ? 1 : 0);
        Fn_71002AC390(self, a1, (u64)t1, f0);
        u64 r7 = Fn_nn_os();
        u64 t2 = (u64)(r7 - r5);
        f32 t3 = (f32)(s64)t2;
        f32 v10 = At<f32>(G_710182A050, 0);
        f32 t4 = v10 * t3;
        f32 t5 = f0 - t4;
        m54 = t5;
        m58 = a1;
    }
    u64 r8 = Fn_nn_os();
    u64 v11 = self->mUnkAA0;
    u64 v12 = self->mUnkAA8;
    if ((m54 > 0.0f) ? (u8*)v11 != (u8*)v12 : 0) {
        f32 l3 = m54;  // cold
        u64 l4 = v11;  // cold
        for (;;) {  // cold
            u64 v13 = At<u64>((void*)l4, 0x10);  // cold
            Fn_71004DEC1C(v13, m58, l3);  // cold
            u64 r10 = Fn_nn_os();  // cold
            u64 v14 = At<u64>((void*)l4, 0x8);  // cold
            u64 v15 = self->mUnkAA8;  // cold
            if ((u8*)v14 == (u8*)v15) {  // cold
                break;
            } else {
                u64 t6 = (u64)(r10 - r8);  // cold
                f32 v16 = At<f32>(G_710182A050, 0);  // cold
                f32 t7 = (f32)(s64)t6;  // cold
                f32 t8 = v16 * t7;  // cold
                f32 t9 = m54 - t8;  // cold
                if (!(t9 > 0.0f)) {  // cold
                    break;
                } else {
                    f32 nl3 = t9;  // cold
                    u64 nl4 = v14;  // cold
                    l3 = nl3;  // cold
                    l4 = nl4;  // cold
                    continue;
                }
            }
        }
    }
    u64 v17 = At<u64>(G_7101874DD8, 0);
    u64 v18 = At<u64>((void*)v17, 0x78);
    Fn_Init275A90(v18);
    Fn_7100029C50(self, m58, 0x0);
    u32 v19 = self->mUnkAC0;
    u32 v20 = self->mUnk588;
    u32 t10 = (u32)(v19 | v20);
    u32 v21 = self->mUnk50;
    u32 t11 = (u32)(t10 | v21);
    u32 t12 = (u32)((t11 != 0x0u) ? 1 : 0);
    return t12;
}
