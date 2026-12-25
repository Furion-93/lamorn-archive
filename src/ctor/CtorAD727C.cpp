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

Result Fn_71005212D4(u64) __asm__("Fn_71005212D4");
u64 Fn_71005212E0(void*) __asm__("Fn_71005212E0");

struct ObjAD727C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
};

struct RetAD727C {
    u8 mPad0[0x18];
};

RetAD727C Fn_7100AD727C(ObjAD727C* self, u8* a1) __asm__("Fn_7100AD727C");

// 0x7100AD727C
RetAD727C Fn_7100AD727C(ObjAD727C* self, u8* a1) {
    RetAD727C ret;
    u64 r0 = Fn_71005212E0((u8*)a1 + 0xC);
    u64 v0 = self->mUnk30;
    u32 v1 = At<u64>((void*)v0, 0x30);
    u64 m0;
    if ((u32)r0 != v1) {
        m0 = r0;
    } else {
        u32 v2 = self->mUnk90;
        u64 t0 = (u64)((v2 == 0x1344B4AAu) ? (u64)(u64)((u8*)v0 + 0x1C) : (u64)(u64)((u8*)self + 0x90));
        u32 v3 = At<u32>((void*)t0, 0x0);
        m0 = (u64)v3;
    }
    new (&ret) Result(Fn_71005212D4(m0));
    return ret;
}
