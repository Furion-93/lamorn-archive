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

extern u8 kDegToRadCF[] __asm__("g_71013BEF24");
u64 Fn_7100216650(u64, u64, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 FindPose(u64, u64, u64) __asm__("Fn_710058CB20");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindParamEntity7469D0(u64, u64) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Result Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
void RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");

struct ObjD236B8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100D236B8(ObjD236B8* self, u64 a1) __asm__("Fn_7100D236B8");

// 0x7100D236B8
u64 Fn_7100D236B8(ObjD236B8* self, u64 a1) {
    alignas(16) u8 loc10[0x60];
    alignas(4) u8 loc4[0xC];
    u64 r0 = FindParamEntity7469D0(self->mUnk20, a1);
    u64 m2;
    if (r0 == 0) {
        m2 = r0;
    } else {
        u64 r1 = FindPose(a1, self->mUnk20, 0xFFFFFFFF);
        u64 m1;
        if (r1 == 0) {
            m1 = r1;
        } else {
            new ((loc10 + 0)) Result(Pose1B7C1C_GetMatrix(r1));
            f32 v2 = At<f32>(loc10, 0x4);
            At<u32>(loc4, 0x4) = 0;
            f32 v3 = At<f32>(loc10, 0x24);
            At<f32>(loc4, 0) = v2;
            At<f32>(loc4, 0x8) = v3;
            u64 r3 = CanNormalizeVec((loc4 + 0));
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                Floats3f r4 = Normalized((loc4 + 0));
                u8* v4 = (u8*)self->mUnk30;
                f32 t0 = -r4.f2;
                At<u32>(loc10, 0x18) = FloatBits(-1.0f);
                f32 t1 = r4.f1 * -0.0f;
                [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(-r4.f1, 0.0f, -t0);
                f32 v5 = At<f32>(v4, 0x2E0);
                f32 t4 = __builtin_elementwise_fma(-r4.f2, 0.0f, -(r4.f0 * -0.0f));
                At<u32>(loc10, 0x8) = 0;
                At<u32>(loc10, 0x28) = 0;
                f32 t5 = r4.f0 + t1;
                At<f32>(loc10, 0) = t2;
                At<f32>(loc10, 0x4) = r4.f0;
                At<f32>(loc10, 0x10) = t4;
                At<f32>(loc10, 0x14) = r4.f1;
                At<f32>(loc10, 0x20) = -t5;
                At<f32>(loc10, 0x24) = r4.f2;
                At<f32>(loc10, 0x4C) = v5 * At<f32>(kDegToRadCF, 0);
                RotateX75EF6C((loc10 + 0), (loc10 + 0x4C));
            }
            u64 r6 = Fn_7100216650(r0, a1, (loc10 + 0), 1, 0, 0);
            m1 = r6;
        }
        m2 = m1;
    }
    return m2;
}
