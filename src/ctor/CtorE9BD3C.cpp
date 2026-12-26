// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 kIdentity[] __asm__("g_71013C0168");
u64 Fn_7100E9BE94(void*, void*, void*) __asm__("Fn_7100E9BE94");
u64 FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Result MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE9BD3C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x3C];
    f32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

u64 InitE9BD3C(ObjE9BD3C* self, u64 a1, u64 a2, u8* a3);

// 0x7100E9BD3C
u64 InitE9BD3C(ObjE9BD3C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc38[0x18];
    alignas(8) u8 loc8[0x30];
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    At<u64>(self, 0x24) = 0;
    RawMemcpy((u8*)self + 0x2C, kIdentity, 0x30);
    u64 v0 = self->mUnk10;
    At<u64>(self, 0x5C) = 0;
    if (At<u8>(v0, 0x171) != 0) {
        self->mUnk60 = At<f32>(v0, 0x16C) * G_71013BEF24;
    }
    self->mUnk64 = 0;
    u64 r1 = FindKind7AA90231(a1, (u64)At<u32>(a3, 0));
    u64 m1;
    if (r1 == 0) {
        m1 = r1;
    } else {
        Floats3f r2 = ((Floats3f (*)(u64, u64))VtableEntry(r1, 0x128))(r1, a1);
        At<f32>(loc38, 0) = r2.f0;
        At<f32>(loc38, 0x8) = r2.f2;
        At<u32>(loc38, 0x4) = 0;
        SafeNormalize80E530(loc38);
        f32 v7 = At<f32>(loc38, 0);
        f32 v8 = At<f32>(loc38, 0x4);
        f32 v9 = At<f32>(loc38, 0x8);
        f32 t1 = v8 * -0.0f;
        f32 t2 = -v9;
        f32 t4 = __builtin_elementwise_fma(-v8, 0.0f, -t2);
        f32 t5 = __builtin_elementwise_fma(-v9, 0.0f, -(v7 * -0.0f));
        At<f32>(loc38, 0xC) = t4;
        At<f32>(loc38, 0x10) = t5;
        At<f32>(loc38, 0x14) = -(v7 + t1);
        new (loc8) Result(MatrixFromColumns650EBC(loc38 + 0xC, G_71013BFA88, loc38, G_71013BFA7C));
        RawMemcpy((u8*)self + 0x2C, loc8, 0x30);
        Floats3f r6 = ((Floats3f (*)(u64, u64, u64))VtableEntry(r1, 0x88))(r1, a1, a2);
        At<f32>(loc8, 0) = r6.f0;
        At<f32>(loc8, 0x4) = r6.f1;
        At<f32>(loc8, 0x8) = r6.f2;
        u64 r7 = Fn_7100E9BE94(self, loc8, a3);
        m1 = r7;
    }
    return m1;
}
