// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_7100E9BE94(void*, void*, void*) __asm__("Fn_7100E9BE94");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE9BD3C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x40];
    u8 mUnk64;  // 0x64
};

u64 InitE9BD3C(ObjE9BD3C* self, u64 a1, u64 a2, u8* a3);

// 0x7100E9BD3C
u64 InitE9BD3C(ObjE9BD3C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc38[0x18];
    alignas(8) u8 loc8[0x30];
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    At<u64>(self, 0x24) = 0x0;
    Fn_memcpy((u8*)self + 0x2C, G_71013C0168, 0x30);
    u64 v0 = self->mUnk10;
    At<u64>(self, 0x5C) = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x171);
    if (!(v1 == 0)) {
        f32 v2 = At<f32>((void*)v0, 0x16C);
        f32 v3 = G_71013BEF24;
        f32 t0 = v2 * v3;
        At<f32>(self, 0x60) = t0;
    }
    self->mUnk64 = 0x0;
    u32 v4 = At<u32>(a3, 0x0);
    u64 r1 = Fn_FindKind7AA90231(a1, (u64)v4);
    u64 m1;
    if (r1 == 0) {
        m1 = r1;
    } else {
        u64 v5 = At<u64>((void*)r1, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x128);
        Floats3f r2 = ((Floats3f (*)(u64, u64))v6)(r1, a1);
        At<f32>(loc38, 0x0) = r2.f0;
        At<f32>(loc38, 0x8) = r2.f2;
        At<u32>(loc38, 0x4) = 0x0;
        Fn_SafeNormalize80E530((loc38 + 0x0));
        f32 v7 = At<f32>(loc38, 0x0);
        f32 v8 = At<f32>(loc38, 0x4);
        f32 v9 = At<f32>(loc38, 0x8);
        f32 t1 = v8 * -0.0f;
        f32 t2 = -v9;
        f32 t3 = v7 * -0.0f;
        f32 t4 = __builtin_elementwise_fma(-v8, 0.0f, -t2);
        f32 t5 = __builtin_elementwise_fma(-v9, 0.0f, -t3);
        f32 t6 = v7 + t1;
        f32 t7 = -t6;
        At<f32>(loc38, 0xC) = t4;
        At<f32>(loc38, 0x10) = t5;
        At<f32>(loc38, 0x14) = t7;
        new ((loc8 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc38 + 0xC), G_71013BFA88, (loc38 + 0x0), G_71013BFA7C));
        Fn_memcpy((u8*)self + 0x2C, (loc8 + 0x0), 0x30);
        u64 v10 = At<u64>((void*)r1, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x88);
        Floats3f r6 = ((Floats3f (*)(u64, u64, u64))v11)(r1, a1, a2);
        At<f32>(loc8, 0x0) = r6.f0;
        At<f32>(loc8, 0x4) = r6.f1;
        At<f32>(loc8, 0x8) = r6.f2;
        u64 r7 = Fn_7100E9BE94(self, (loc8 + 0x0), a3);
        m1 = r7;
    }
    return m1;
}
