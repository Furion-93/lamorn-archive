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

void Fn_7100D34838(void*) __asm__("Fn_7100D34838");
void Fn_7100D3483C(void*) __asm__("Fn_7100D3483C");
Result Fn_FindHandleD5F4E4(u64, void*, u32) __asm__("_Z16FindHandleD5F4E4P17HandleTableD5F4E4mj");

struct ObjD9B484 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

struct RetD9B484 {
    u8 mPad0[0x18];
};

RetD9B484 GetD9B484(ObjD9B484* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D9B484
RetD9B484 GetD9B484(ObjD9B484* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    RetD9B484 ret;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    u32 v0 = self->mUnk08;
    if ((s32)t0 <= (s32)v0) {
        goto tail0;  // cold
    } else {
        u64 v1 = self->mUnk10;
        if (v1 == 0) {
            goto tail0;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x30);
            new (&ret) Result(((Result (*)(u64, u64, u64, u64))v3)(v1, a1, a2, v3));
            return ret;
        }
    }
    tail0:;
    {
        u32 t1 = (u32)((u32)a2 >> 1);
        Fn_7100D34838((u8*)self + 0x30);
        new (&ret) Result(Fn_FindHandleD5F4E4(a1, self, (u64)t1));
        Fn_7100D3483C((u8*)self + 0x30);
        return ret;
    }
}
