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

u32 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj822320 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret822320 {
    u8 mPad0[0x18];
};

Ret822320 Get822320(Obj822320* self, u64 a1);

// 0x7100822320
Ret822320 Get822320(Obj822320* self, u64 a1) {
    Ret822320 ret;
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 r0 = Fn_ResolveTargetDF31EC16(a1, (u64)v1);
    if (r0 == 0) {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0x38);
        Fn_memcpy(&ret, v3, 0x30);
        return ret;
    } else {
        u64 v4 = self->mUnk30;
        u32 r2 = Fn_LookupName632F00(r0, (u8*)v4 + 0x248, 0x3);
        new (&ret) Result(Fn_NodeMatrixA7714(r0, (u64)r2));
        return ret;
    }
}
