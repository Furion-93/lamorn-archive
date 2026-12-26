// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_71003B70E8(u64, u64, void*) __asm__("Fn_71003B70E8");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
Result LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats4f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 SendFixedMsg40B9A0(u64, u64, u32, u64, u64) __asm__("_Z18SendFixedMsg40B9A0P12Sender6DB15Cj");

struct ObjCC7C1C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC90];
    u32 mUnkCB8;  // 0xCB8
    u8 mUnkCBC;  // 0xCBC
    u8 mPadCBD[0x3];
    u32 mUnkCC0;  // 0xCC0
    u8 mUnkCC4;  // 0xCC4
};

u64 InitCC7C1C(ObjCC7C1C* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x7100CC7C1C
u64 InitCC7C1C(ObjCC7C1C* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x54];
    u64 v0 = self->mUnk20;
    At<f32>(locC, 0x48) = f0;
    At<f32>(locC, 0x4C) = f1;
    At<f32>(locC, 0x50) = f2;
    u64 r0 = FindEntity4EA0D0(v0, a1);
    u64 m6;
    if (r0 == 0) {
        m6 = r0;
    } else {
        u32 v1 = self->mUnkCBC;
        u64 m2;
        if (v1 == 0) {
            m2 = r0;
        } else {
            u64 r1 = FindEntity557010(self->mUnk20, a1);
            u64 m0;
            if (r1 == 0) {
                m0 = r1;
            } else {
                u64 v3 = At<u64>(r1, 0x30);
                u64 v4 = At<u64>(r1, 0x20);
                f32 v5 = At<f32>(v3, 0xDA8);
                u64 v6 = At<u64>(v4, 0x38);
                f32 v7 = At<f32>(v6, 0x3C);
                f32 v8 = At<f32>(v6, 0x40);
                f32 v9 = At<f32>(v6, 0x44);
                f32 t0 = v5 * 0.0f;
                f32 t1 = v5 + v8;
                f32 t2 = t0 + v7;
                f32 t3 = t0 + v9;
                At<f32>(locC, 0x3C) = t2;
                At<f32>(locC, 0x40) = t1;
                At<f32>(locC, 0x44) = t3;
                Floats4f r2 = SafeNormalized(locC + 0x48);
                f32 t4 = r2.f0 * v5;
                f32 t5 = r2.f1 * v5;
                f32 t6 = r2.f2 * v5;
                f32 t7 = t2 + t4;
                f32 t8 = t1 + t5;
                At<f32>(locC, 0x30) = t7;
                At<f32>(locC, 0x34) = t8;
                At<f32>(locC, 0x38) = t3 + t6;
                new (locC) Result(LookAt12CDEC(locC + 0x30, locC + 0x3C, G_71013BFA88, 1.9073486328125e-06f));
                Fn_71003B70E8(r1, a1, locC);
                u64 v10 = At<u64>(r0, 0x208);
                u64 r5 = SendFixedMsg40B9A0(At<u64>(At<u64>(v10, 0), 0x8), (u64)self->mUnkCB8, 0, 0, 0);
                m0 = r5;
            }
            m2 = m0;
        }
        u32 v14 = self->mUnkCC4;
        u64 m4;
        if (v14 == 0) {
            m4 = m2;
        } else {
            u64 v15 = At<u64>(r0, 0x208);
            u64 r6 = SendFixedMsg40B9A0(At<u64>(At<u64>(v15, 0), 0x8), (u64)self->mUnkCC0, 0, 0, 0);
            m4 = r6;
        }
        m6 = m4;
    }
    return m6;
}
