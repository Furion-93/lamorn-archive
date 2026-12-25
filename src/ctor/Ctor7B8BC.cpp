// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018237E0[] __asm__("g_71018237E0") __attribute__((aligned(8)));
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u32, u32, f32, f32, f32, f32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710007BAE0(u64, u32, u32, u32, f32, f32, f32, f32) __asm__("Fn_710007BAE0");
Floats4f Fn_memset(void*, int, u32) __asm__("memset");

struct Obj7B8BC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Floats2f Fn_710007B8BC(Obj7B8BC* self, u64 a1, u8* a2) __asm__("Fn_710007B8BC");

// 0x710007B8BC
Floats2f Fn_710007B8BC(Obj7B8BC* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x3E0];
    Floats4f r0 = Fn_memset((loc10 + 0x178), 0x0, 0x1E8);
    u32 v0 = At<u32>(a2, 0x18);
    u32 v1 = At<u32>(a2, 0x1C);
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    At<void*>(loc10, 0x2C0) = a2;
    u64 v4 = At<u64>(a2, 0x8);
    u64 v5 = At<u64>(a2, 0x10);
    At<u16>(loc10, 0x17C) = 0x1;
    At<u64>(loc10, 0x38) = 0x1;
    At<u64>(loc10, 0x40) = 0x0;
    At<u32>(loc10, 0x178) = v0;
    At<u8>(loc10, 0x15C) = 0x0;
    At<u32>(loc10, 0x30) = 0xFFFFFFFF;
    u32 v6 = At<u32>((void*)v3, 0x170);
    At<u64>(loc10, 0x168) = v4;
    At<u64>(loc10, 0x170) = v5;
    At<u32>(loc10, 0x160) = v1;
    At<u64>(loc10, 0x0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(loc10, 0x8) = 0x0;
    At<void*>(loc10, 0x398) = (loc10 + 0x160);
    At<u64>(loc10, 0x180) = v4;
    At<u64>(loc10, 0x188) = v5;
    u32 v7 = At<u32>((void*)v3, 0x10);
    u32 t0 = (u32)((v1 == v6) ? v7 : ~0x0u);
    u64 t1 = (u64)((v1 != v6) ? 0x9ull + 1 : 0x9ull);
    u64 r1 = Fn_710000E460((u64)v1, (u64)t0, r0.f0, r0.f1, r0.f2, r0.f3);
    u64 v8 = At<u64>((void*)r1, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 t2 = (u64)((u8*)v9) + (t1 << 3);
    u64 v10 = At<u64>((void*)t2, 0x0);
    u64 r2 = ((u64 (*)(u64, u64, void*, u64, void*))v10)(v8, v2, (loc10 + 0x398), v3, (loc10 + 0x0));
    f32 m12;
    f32 m13;
    u64 m16;
    if (!((((u32)r2 >> 0) & 1) == 0)) {
        goto tail0;
    }
    {
        u64 v11 = At<u64>(G_710182FB30, 0);
        u64 m6;
        if (v11 == 0) {
            m6 = r2;
        } else {
            u64 v12 = At<u64>((void*)v8, 0x0);
            At<u64>(loc8, 0x0) = t1;
            u64 v13 = At<u64>((void*)v12, 0x30);
            new ((loc10 + 0x360)) Result(((Result (*)(u64, void*, void*))v13)(v8, (loc10 + 0x398), (loc10 + 0x0)));
            u32 v14 = (u32)At<u8>(loc10, 0x378);
            u64 m2;
            if (v14 == 0) {
                m2 = JUNK_X(0);
            } else {
                u64 v15 = At<u64>(G_710182FB30, 0);
                u64 r4 = Fn_7100015BC8();
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x20);
                u64 r5 = ((u64 (*)(u64, u64, void*, u64))v17)(v15, v8, (loc10 + 0x360), (u64)(u32)r4);
                u64 m0;
                if ((((u32)r5 >> 0) & 1) == 0) {
                    m0 = r5;
                } else {
                    u64 v18 = At<u64>((void*)v8, 0x0);
                    u64 v19 = At<u64>(loc8, 0x0);
                    u64 t3 = (u64)((u8*)v18) + (v19 << 3);
                    u64 v20 = At<u64>((void*)t3, 0x0);
                    u64 r6 = ((u64 (*)(u64, u64, void*, u64, void*))v20)(v8, v2, (loc10 + 0x398), v3, (loc10 + 0x0));
                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                        goto tail0;
                    }
                    m0 = r6;
                }
                m2 = m0;
            }
            m6 = m2;
        }
        m12 = JUNK_S(0);
        m13 = JUNK_S(1);
        m16 = m6;
        goto tail1;
    }
    tail0:;
    {
        u64 v21 = self->mUnk00;
        At<u64>((void*)v21, 0x640) = 0x0;
        At<u64>((void*)v21, 0x648) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)v21, 0x650) = 0x0;
        At<u64>((void*)v21, 0x698) = 0x0;
        At<u64>((void*)v21, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)v21, 0x6A8) = 0x0;
        u64 v22 = self->mUnk00;
        u64 t4 = (u64)((u8*)v22) + 0x1010ull;
        At<u8>((void*)t4, 0x0) = 0x1;
        u64 v23 = At<u64>((void*)v22, 0x978);
        u64 v24 = At<u64>(G_71018237E0, 0);
        u64 v25 = At<u64>((void*)v24, 0x0);
        Floats4f r7 = ((Floats4f (*)(void*, u32))v25)((u8*)v23 + 0x28, 0x1);
        Fn_710007BAE0(a1, 0x0, 0x0, 0x4, r7.f0, r7.f1, r7.f2, r7.f3);
        u64 v26 = self->mUnk00;
        u64 v27 = At<u64>((void*)v26, 0x978);
        u64 v28 = G_710182E6B0;
        ((void (*)(void*, u32))v28)((u8*)v27 + 0x28, 0x21);
        u64 v29 = At<u64>((void*)v8, 0x0);
        u64 v30 = self->mUnk00;
        u64 v31 = At<u64>((void*)v29, 0x58);
        ((void (*)(u64, u64, void*))v31)(v8, v30, (loc10 + 0x0));
        u64 v32 = self->mUnk00;
        u64 t5 = (u64)((u8*)v32) + 0x1010ull;
        At<u8>((void*)t5, 0x0) = 0x0;
        u64 v33 = At<u64>((void*)v32, 0x978);
        u64 v34 = At<u64>((void*)v24, 0x0);
        Floats2f r11 = ((Floats2f (*)(void*, u32))v34)((u8*)v33 + 0x28, 0x0);
        u64 xj11_0 = JUNK_X(0);
        m12 = r11.f0;
        m13 = r11.f1;
        m16 = xj11_0;
    }
    tail1:;
    return {m12, m13};
}
