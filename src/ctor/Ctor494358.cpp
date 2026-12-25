// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj494358 {
    u8 mPad0[0x20];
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
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        Fn_memcpy(&ret, v2, 0x30);
        return ret;
    } else {
        u64 v3 = self->mUnk300;
        u32 t0 = (u32)(v0 - 0x1u);
        u64 t1 = (u64)(v3) + ((u64)(s32)t0 << 2);
        u32 v4 = At<u32>((void*)t1, 0x0);
        u32 v5 = self->mUnk90;
        u64 t2 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
        u64 t4 = (u64)(t3) + 0x570160ull;
        u64 v6 = At<u64>((void*)t4, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        ((void (*)(u64))v8)(v6);
        u64 v9 = At<u64>((void*)v6, 0x260);
        u64 v10 = At<u64>((void*)v9, 0xF8);
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v10, (u64)v4));
        new (&ret) Result(Fn_71003C6BA0((frame + 0x0)));
        return ret;
    }
}
