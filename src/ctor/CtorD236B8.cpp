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

extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
u64 Fn_7100216650(u64, u64, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_710058CB20(u64, u64, u64) __asm__("Fn_710058CB20");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindParamEntity7469D0(u64, u64) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
void Fn_RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");

struct ObjD236B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100D236B8(ObjD236B8* self, u64 a1) __asm__("Fn_7100D236B8");

// 0x7100D236B8
u64 Fn_7100D236B8(ObjD236B8* self, u64 a1) {
    alignas(16) u8 loc10[0x60];
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindParamEntity7469D0(v0, a1);
    u64 m2;
    if (r0 == 0) {
        m2 = r0;
    } else {
        u64 v1 = self->mUnk20;
        u64 r1 = Fn_710058CB20(a1, v1, 0xFFFFFFFF);
        u64 m1;
        if (r1 == 0) {
            m1 = r1;
        } else {
            new ((loc10 + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(r1));
            f32 v2 = At<f32>(loc10, 0x4);
            At<u32>(loc4, 0x4) = 0x0;
            f32 v3 = At<f32>(loc10, 0x24);
            At<f32>(loc4, 0x0) = v2;
            At<f32>(loc4, 0x8) = v3;
            u64 r3 = Fn_CanNormalizeVec((loc4 + 0x0));
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                Floats3f r4 = Fn_Normalized((loc4 + 0x0));
                u64 v4 = self->mUnk30;
                f32 t0 = -r4.f2;
                At<u32>(loc10, 0x18) = 0xBF800000;
                f32 t1 = r4.f1 * -0.0f;
                [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(-r4.f1, 0.0f, -t0);
                f32 t3 = r4.f0 * -0.0f;
                f32 v5 = At<f32>((void*)v4, 0x2E0);
                f32 t4 = __builtin_elementwise_fma(-r4.f2, 0.0f, -t3);
                At<u32>(loc10, 0x8) = 0x0;
                At<u32>(loc10, 0x28) = 0x0;
                f32 t5 = r4.f0 + t1;
                At<f32>(loc10, 0x0) = t2;
                At<f32>(loc10, 0x4) = r4.f0;
                At<f32>(loc10, 0x10) = t4;
                At<f32>(loc10, 0x14) = r4.f1;
                f32 t6 = -t5;
                At<f32>(loc10, 0x20) = t6;
                At<f32>(loc10, 0x24) = r4.f2;
                f32 v6 = At<f32>(G_71013BEF24, 0);
                f32 t7 = v5 * v6;
                At<f32>(loc10, 0x4C) = t7;
                Fn_RotateX75EF6C((loc10 + 0x0), (loc10 + 0x4C));
            }
            u64 r6 = Fn_7100216650(r0, a1, (loc10 + 0x0), 0x1, 0x0, 0x0);
            m1 = r6;
        }
        m2 = m1;
    }
    return m2;
}
