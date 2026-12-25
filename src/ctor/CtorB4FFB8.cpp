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

Result Fn_710063A490(void*, u64, u64) __asm__("Fn_710063A490");
u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjB4FFB8 {
    u8 mPad0[0xAC];
    u32 mUnkAC;  // 0xAC
};

struct RetB4FFB8 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetB4FFB8 InitB4FFB8(ObjB4FFB8* self, u64 a1);

// 0x7100B4FFB8
RetB4FFB8 InitB4FFB8(ObjB4FFB8* self, u64 a1) {
    RetB4FFB8 ret;
    u32 v0 = self->mUnkAC;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_FindLinkedKind5ADAFC(v1, a1);
    if (r1 == 0) {
        ret.mUnk0C = 0x0;
        return ret;
    } else {
        new (&ret) Result(Fn_710063A490(self, a1, r1));
        return ret;
    }
}
