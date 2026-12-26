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

Floats3f Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");

struct Obj573450 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x534];
    u32 mUnk56C;  // 0x56C
};

struct Ret573450 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret573450 Fn_7100573450(Obj573450* self, u64 a1) __asm__("Fn_7100573450");

// 0x7100573450
Ret573450 Fn_7100573450(Obj573450* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    Ret573450 ret;
    u32 v0 = self->mUnk56C;
    u64 v1 = self->mUnk20;
    if ((u32)(v0 + 1) == 0) {
        u64 v2 = At<u64>(v1, 0x38);
        u64 v3 = At<u64>(v2, 0x10);
        u32 v4 = At<u32>(v2, 0x18);
        u64 v5 = At<u64>(v2, 0x20);
        u32 v6 = At<u32>(v2, 0x28);
        At<u64>(frame, 0x10) = v3;
        u8* v7 = (u8*)self->mUnk30;
        At<u32>(frame, 0x18) = v4;
        At<u64>(frame, 0) = v5;
        At<u32>(frame, 0x8) = v6;
        Floats3f r0 = Mtx34MulPoint(v2, v7 + 0x30);
        u32 v8 = At<u32>(v2, 0x8);
        u64 v9 = At<u64>(v2, 0);
        ret.mUnk0C = r0.f0;
        ret.mUnk1C = r0.f1;
        ret.mUnk2C = r0.f2;
        ret.mUnk08 = v8;
        u64 v10 = At<u64>(frame, 0x10);
        ret.mUnk00 = v9;
        ret.mUnk10 = v10;
        ret.mUnk18 = At<u32>(frame, 0x18);
        ret.mUnk20 = At<u64>(frame, 0);
        ret.mUnk28 = At<u32>(frame, 0x8);
        return ret;
    }
    u64 r1 = ResolveParamsDF31EC16(a1, v1);
    if (r1 == 0) {
        u64 v15 = At<u64>(self->mUnk20, 0x38);
        u64 v16 = At<u64>(v15, 0x10);
        u32 v17 = At<u32>(v15, 0x18);
        u64 v18 = At<u64>(v15, 0x20);
        u32 v19 = At<u32>(v15, 0x28);
        At<u64>(frame, 0x10) = v16;
        u8* v20 = (u8*)self->mUnk30;
        At<u32>(frame, 0x18) = v17;
        At<u64>(frame, 0) = v18;
        At<u32>(frame, 0x8) = v19;
        Floats3f r2 = Mtx34MulPoint(v15, v20 + 0x30);
        u32 v21 = At<u32>(v15, 0x8);
        u64 v22 = At<u64>(v15, 0);
        ret.mUnk0C = r2.f0;
        ret.mUnk1C = r2.f1;
        ret.mUnk2C = r2.f2;
        ret.mUnk08 = v21;
        u64 v23 = At<u64>(frame, 0x10);
        ret.mUnk00 = v22;
        ret.mUnk10 = v23;
        ret.mUnk18 = At<u32>(frame, 0x18);
        ret.mUnk20 = At<u64>(frame, 0);
        ret.mUnk28 = At<u32>(frame, 0x8);
        return ret;
    }
    new (&ret) Result(NodeMatrixA7714(r1, (u64)self->mUnk56C));
    return ret;
}
