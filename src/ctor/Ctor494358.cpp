// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Orthonormal(void*) __asm__("Fn_71003C6BA0");
Result NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj494358 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x264];
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x4];
    u64 mUnk300;  // 0x300
};

struct Ret494358 {
    u8 mPad0[0x18];
};

Ret494358 Get494358(Obj494358* self, u64 a1);

// 0x7100494358
Ret494358 Get494358(Obj494358* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    Ret494358 ret;
    u32 v0 = self->mUnk2F8;
    if (v0 == 0) {
        RawMemcpy(&ret, At<u64>((u8*)self->mUnk20, 0x38), 0x30);
        return ret;
    }
    u64 v3 = self->mUnk300;
    u32 t0 = (u32)(v0 - 1);
    u8* t1 = (u8*)((u64)(v3) + ((u64)(s32)t0 << 2));
    u32 v4 = At<u32>(t1, 0);
    u64 t2 = (u64)((u64)self->mUnk90 & 0x1FFFFull);
    u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
    u8* t4 = (u8*)((u64)(t3) + 0x570160ull);
    u64 v6 = At<u64>(t4, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x10)))(v6);
    new ((frame + 0)) Result(NodeMatrixA7714(At<u64>(At<u8*>(v6, 0x260), 0xF8), (u64)v4));
    new (&ret) Result(Orthonormal((frame + 0)));
    return ret;
}
