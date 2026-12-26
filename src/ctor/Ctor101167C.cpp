// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
u64 Fn_710068F7F4(u64, u64) __asm__("Fn_710068F7F4");
f32 Box81D200_Volume(void*) __asm__("_ZNK9Box81D2006VolumeEv");
u64 BoxDABC78_Extend(void*, void*) __asm__("_ZN9BoxDABC786ExtendEPKS_");

struct Obj101167C {
    u8 mPad00[0x20];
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
    u64 v1 = self->mUnkA8;
    u8* e3 = (u8*)((u64)((u8*)v1 + (v0 << 3)));
    if ((u8*)v1 == e3) {
        m23 = (u64)self;
        goto tail0;
    }
    {
        u64 v2 = At<u64>(kEmptyBoundsC, 0);
        u64 v3 = At<u64>(kEmptyBoundsC, 0x8);
        u64 v4 = At<u64>(kEmptyBoundsC, 0x10);
        At<u64>(&ret, 0x0) = v2;
        At<u64>(&ret, 0x8) = v3;
        At<u64>(&ret, 0x10) = v4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u8* l2 = (u8*)(v1);
        for (;;) {
            u8* nl2 = l2 + 0x8;
            u64 v5 = At<u64>(l2, 0);
            u64 t1 = At<u64>(a1, 0x6F02C8) + 0xAEE58ull;
            u64 r0 = ((u64 (*)(u64))VtableEntry(v5, 0xA0))(v5);
            u64 r1 = Fn_710068F7F4(t1, r0);
            u64 m4;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m4 = r1;
            } else {
                new (loc8) Result(((Result (*)(u64, void*))VtableEntry(v5, 0x70))(v5, a1));
                u64 r3 = BoxDABC78_Extend(&ret, loc8);
                m4 = r3;
            }
            if (nl2 == e3) {
                break;
            }
            l1 = m4;
            l2 = nl2;
        }
        f32 r4 = Box81D200_Volume(&ret);
        u64 xj4_0 = JUNK_X(0);
        if (!(r4 > 0.0f)) {
            m23 = xj4_0;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        u8* v12 = At<u8*>((u8*)self->mUnk20, 0x38);
        f32 v13 = At<f32>(v12, 0x44);
        f32 v14 = At<f32>(v12, 0x3C);
        f32 v15 = At<f32>(v12, 0x40);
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
    }
    tail1:;
    return ret;
}
