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

Result InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE4B10C {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Arg2_E4B10C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100E4B10C(ObjE4B10C* self, u64 a1, Arg2_E4B10C* a2) __asm__("Fn_7100E4B10C");

// 0x7100E4B10C
u32 Fn_7100E4B10C(ObjE4B10C* self, u64 a1, Arg2_E4B10C* a2) {
    alignas(16) u8 frame[0x140];
    u8* v0 = (u8*)a2->mUnk10;
    u64 v1 = a2->mUnk20;
    u8* v2 = At<u8*>(v0, 0x20);
    u64 v3 = (u64)(s32)At<u32>(v2, 0x20);
    u64 v4 = (u64)(s32)At<u32>(v2, 0x2C);
    u64 v5 = (u64)(s32)At<u32>(v2, 0x8);
    u64 v6 = (u64)(s32)At<u32>(v2, 0x14);
    u8* t0 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x88u));
    u8* t1 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x88u));
    u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x88u));
    u8* t3 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x88u));
    f32 v7 = At<f32>(t0, 0x14);
    f32 v8 = At<f32>(t0, 0x24);
    f32 v9 = At<f32>(t0, 0x34);
    f32 v10 = At<f32>(t1, 0x14);
    f32 v11 = At<f32>(t1, 0x24);
    f32 v12 = At<f32>(t1, 0x34);
    f32 v13 = At<f32>(t2, 0x34);
    f32 v14 = At<f32>(t3, 0x34);
    f32 v15 = At<f32>(t2, 0x14);
    f32 t4 = v7 + v10;
    f32 v16 = At<f32>(t3, 0x14);
    f32 v17 = At<f32>(t2, 0x24);
    f32 v18 = At<f32>(t3, 0x24);
    f32 t5 = v8 + v11;
    f32 t6 = v9 + v12;
    f32 t7 = v13 + v14;
    f32 t8 = v10 - v7;
    f32 t9 = v11 - v8;
    f32 t10 = v15 + v16;
    f32 t11 = v17 + v18;
    f32 t12 = t4 * 0.5f;
    f32 t13 = t5 * 0.5f;
    f32 t14 = t6 * 0.5f;
    f32 t15 = t7 * 0.5f;
    At<f32>(frame, 0x60) = t8;
    At<f32>(frame, 0x64) = t9;
    f32 t16 = v12 - v9;
    f32 t17 = t10 * 0.5f;
    f32 t18 = t11 * 0.5f;
    At<f32>(frame, 0x11C) = t15;
    At<f32>(frame, 0xB4) = t12;
    At<f32>(frame, 0xB8) = t13;
    At<f32>(frame, 0xBC) = t14;
    At<f32>(frame, 0x68) = t16;
    Floats3f r0 = Normalized(frame + 0x60);
    f32 v19 = At<f32>(frame, 0x11C);
    f32 t19 = t17 - t12;
    f32 t20 = t18 - t13;
    At<f32>(frame, 0xA8) = r0.f0;
    At<f32>(frame, 0xAC) = r0.f1;
    At<f32>(frame, 0xB0) = r0.f2;
    f32 t21 = v19 - t14;
    f32 t23 = __builtin_elementwise_fma(r0.f1, t21, -(t20 * r0.f2));
    f32 t25 = __builtin_elementwise_fma(r0.f2, t19, -(t21 * r0.f0));
    f32 t27 = __builtin_elementwise_fma(r0.f0, t20, -(t19 * r0.f1));
    At<f32>(frame, 0x60) = t23;
    At<f32>(frame, 0x64) = t25;
    At<f32>(frame, 0x68) = t27;
    Floats3f r1 = Normalized(frame + 0x60);
    At<f32>(frame, 0x90) = r1.f0;
    At<f32>(frame, 0x94) = r1.f1;
    f32 t29 = __builtin_elementwise_fma(r1.f1, r0.f2, -(r0.f1 * r1.f2));
    At<f32>(frame, 0x98) = r1.f2;
    f32 t31 = __builtin_elementwise_fma(r1.f2, r0.f0, -(r0.f2 * r1.f0));
    f32 t33 = __builtin_elementwise_fma(r1.f0, r0.f1, -(r0.f0 * r1.f1));
    At<f32>(frame, 0x60) = t29;
    At<f32>(frame, 0x64) = t31;
    At<f32>(frame, 0x68) = t33;
    Floats3f r2 = Normalized(frame + 0x60);
    At<f32>(frame, 0x9C) = r2.f0;
    At<f32>(frame, 0xA0) = r2.f1;
    At<f32>(frame, 0xA4) = r2.f2;
    new (frame + 0x60) Result(MatrixFromColumns650EBC(frame + 0xA8, frame + 0x9C, frame + 0x90, frame + 0xB4));
    u64 v20 = (u64)(s32)self->mUnk04;
    u64 v21 = a2->mUnk20;
    u64 t34 = v21 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x88u;
    RawMemcpy(frame + 0x30, t34 + 8, 0x30);
    new (frame) Result(InvertMatrix34(frame + 0x60));
    new ((u8*)self + 0x10) Result(Mtx34Mul5712F8(frame, frame + 0x30));
    u64 v22 = self->mUnk40;
    u64 r7 = ((u64 (*)(u64, u64, void*))VtableEntry(v22, 0x8))(v22, a1, a2);
    u64 m1;
    if ((((u32)r7 >> 0) & 1) == 0) {
        m1 = 0;
    } else {
        u64 v25 = self->mUnk48;
        u64 r8 = ((u64 (*)(u64, u64, void*))VtableEntry(v25, 0x8))(v25, a1, a2);
        u64 m0;
        if ((((u32)r8 >> 0) & 1) == 0) {
            m0 = 0;
        } else {
            u64 v28 = self->mUnk50;
            u64 r9 = ((u64 (*)(u64, u64, void*))VtableEntry(v28, 0x8))(v28, a1, a2);
            m0 = r9;
        }
        m1 = m0;
    }
    return (u32)m1 & 1;
}
