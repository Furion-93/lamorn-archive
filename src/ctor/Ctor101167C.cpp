// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
u64 Fn_710068F7F4(u64, u64) __asm__("Fn_710068F7F4");
f32 Fn_Box81D200_Volume(void*) __asm__("_ZNK9Box81D2006VolumeEv");
u64 Fn_BoxDABC78_Extend(void*, void*) __asm__("_ZN9BoxDABC786ExtendEPKS_");

struct Obj101167C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

struct Ret101167C {
    u8 mPad0[0x18];
};

Ret101167C Init101167C(Obj101167C* self, u8* a1, f32 f0);

// 0x710101167C
Ret101167C Init101167C(Obj101167C* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x18];
    Ret101167C ret;
    u64 v0 = (u64)(s32)self->mUnkA0;
    u64 m23;
    u64 m47;
    u64 v1 = self->mUnkA8;
    u64 t0 = (u64)(v0 << 3);
    u8* e3 = (u8*)((u64)((u8*)v1 + (t0)));
    if ((u8*)v1 == e3) {
        m23 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v2 = At<u64>(G_71013C2E70, 0);
        u64 v3 = At<u64>(G_71013C2E70, 0x8);
        u64 v4 = At<u64>(G_71013C2E70, 0x10);
        At<u64>(&ret, 0x0) = v2;
        At<u64>(&ret, 0x8) = v3;
        At<u64>(&ret, 0x10) = v4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u8* l2 = (u8*)(v1);
        for (;;) {
            u8* nl2 = l2 + 0x8;
            u64 v5 = At<u64>(l2, 0x0);
            u64 v6 = At<u64>(a1, 0x6F02C8);
            u64 t1 = (u64)(v6 + 0xAEE58ull);
            u64 v7 = At<u64>((void*)v5, 0x0);
            u64 v8 = At<u64>((void*)v7, 0xA0);
            u64 r0 = ((u64 (*)(u64))v8)(v5);
            u64 r1 = Fn_710068F7F4(t1, r0);
            u64 m4;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m4 = r1;
            } else {
                u64 v9 = At<u64>((void*)v5, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x70);
                new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v10)(v5, a1));
                u64 r3 = Fn_BoxDABC78_Extend(&ret, (loc8 + 0x0));
                m4 = r3;
            }
            if (nl2 != e3) {
                u64 nl1 = m4;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        f32 r4 = Fn_Box81D200_Volume(&ret);
        u64 xj4_0 = JUNK_X(0);
        if (!(r4 > 0.0f)) {
            m23 = xj4_0;
            goto tail0;
        }
        m47 = xj4_0;
        goto tail1;
    }
    tail0:;
    {
        u64 v11 = self->mUnk20;
        u64 v12 = At<u64>((void*)v11, 0x38);
        f32 v13 = At<f32>((void*)v12, 0x44);
        f32 v14 = At<f32>((void*)v12, 0x3C);
        f32 v15 = At<f32>((void*)v12, 0x40);
        f32 t3 = v15 + 1.0f;
        At<f32>(&ret, 0x4) = v15;
        f32 t4 = v14 + -0.5f;
        f32 t5 = v14 + 0.5f;
        f32 t6 = v13 + -0.5f;
        At<f32>(&ret, 0x10) = t3;
        At<f32>(&ret, 0xC) = t5;
        f32 t7 = v13 + 0.5f;
        At<f32>(&ret, 0x0) = t4;
        At<f32>(&ret, 0x8) = t6;
        At<f32>(&ret, 0x14) = t7;
        m47 = m23;
    }
    tail1:;
    return ret;
}
