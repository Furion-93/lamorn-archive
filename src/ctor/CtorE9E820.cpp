// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_71003ACA30(void*, f32, f32, f32) __asm__("Fn_71003ACA30");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Result MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct ObjE9E820 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg1_E9E820 {
    u64 mUnk00;  // 0x00
};

Floats4f Fn_7100E9E820(ObjE9E820* self, Arg1_E9E820* a1, u64 a2) __asm__("Fn_7100E9E820");

// 0x7100E9E820
Floats4f Fn_7100E9E820(ObjE9E820* self, Arg1_E9E820* a1, u64 a2) {
    alignas(4) u8 loc54[0xC];
    alignas(8) u8 loc48[0xC];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 v1 = At<u64>(self->mUnk10, 0x8);
    u64 r0 = ((u64 (*)(void*))At<u64>(a1->mUnk00, 0xC8))(a1);
    u64 t0 = (u64)((u64)((u64)r0 + 0xFC));
    if ((u32)a2 != 1)  // cold
        t0 = (u64)((u64)((u64)r0 + 0x100));  // cold
    Floats3f r1 = Fn_71003ACA30((u8*)v1 + 0x8, At<f32>(t0, 0), JUNK_S(1), JUNK_S(2));
    u32 v5 = At<u8>(v1, 0x12C);
    At<f32>(loc48, 0) = r1.f0;
    At<f32>(loc48, 0x4) = r1.f1;
    At<f32>(loc48, 0x8) = r1.f2;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v5 == 0) {
        m1 = r1.f0;
        m2 = r1.f1;
        m3 = r1.f2;
    } else {
        u8* r2 = (u8*)(((u64 (*)(void*))At<u64>(a1->mUnk00, 0xC8))(a1));
        void* m0;
        if ((u32)a2 == 1) {
            m0 = r2 + 0x94;  // cold
        } else {
            m0 = r2 + 0xA0;
        }
        u64 v8 = At<u64>(m0, 0);
        u32 v9 = At<u32>(m0, 0x8);
        At<u64>(loc38, 0) = v8;
        At<u32>(loc38, 0x8) = v9;
        f32 v10 = At<f32>(loc38, 0);
        f32 v11 = At<f32>(loc38, 0x4);
        f32 v12 = At<f32>(loc38, 0x8);
        f32 t1 = v11 * -0.0f;
        f32 t2 = -v12;
        f32 t4 = __builtin_elementwise_fma(-v11, 0.0f, -t2);
        f32 t5 = __builtin_elementwise_fma(-v12, 0.0f, -(v10 * -0.0f));
        At<f32>(loc54, 0) = t4;
        At<f32>(loc54, 0x4) = t5;
        At<f32>(loc54, 0x8) = -(v10 + t1);
        new (loc8) Result(MatrixFromColumns650EBC(loc54, G_71013BFA7C + 0xC, loc38, G_71013BFA7C));
        Floats3f r4 = RotateVector(loc8, loc48);
        m1 = r4.f0;
        m2 = r4.f1;
        m3 = r4.f2;
    }
    u64 t8 = (u64)((u64)((u64)r0 + 0x108));
    if ((u32)a2 != 1)  // cold
        t8 = (u64)((u64)((u64)r0 + 0x110));  // cold
    f32 r5 = EvaluateCurveAt((u8*)v1 + 0x98, 0, __builtin_fabsf(At<f32>(t8, 0)), m2, m3);
    f32 t10 = m1 * r5;
    return {t10, m2 * r5, m3 * r5, t10};
}
