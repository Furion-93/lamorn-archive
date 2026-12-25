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

Result Fn_HandleMatrix931D40(u64, u64) __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1364D04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10C];
    u32 mUnk1E8;  // 0x1E8
};

struct Ret1364D04 {
    u8 mPad0[0x18];
};

Ret1364D04 Get1364D04(Obj1364D04* self, u64 a1, u32 a2);

// 0x7101364D04
Ret1364D04 Get1364D04(Obj1364D04* self, u64 a1, u32 a2) {
    Ret1364D04 ret;
    u32 v0 = self->mUnk1E8;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v1 = self->mUnk20;  // cold
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        Fn_memcpy(&ret, v2, 0x30);  // cold
        return ret;  // cold
    } else {
        u32 v3 = self->mUnkD8;
        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64))v6)(v4);
        u64 v7 = At<u64>((void*)v4, 0x260);
        u32 v8 = self->mUnk1E8;
        u64 v9 = At<u64>((void*)v7, 0xF8);
        if ((((u32)a2 >> 0) & 1) == 0) {
            new (&ret) Result(Fn_NodeMatrixA7714(v9, (u64)v8));  // cold
            return ret;  // cold
        } else {
            new (&ret) Result(Fn_HandleMatrix931D40(v9, (u64)v8));
            return ret;
        }
    }
}
