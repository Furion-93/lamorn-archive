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

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");
u64 Fn_FollowLink673A2C(void*, u64) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");

struct Obj1338AF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret1338AF4 {
    u8 mPad0[0x18];
};

Ret1338AF4 Fn_7101338AF4(Obj1338AF4* self, u64 a1, u8* a2) __asm__("Fn_7101338AF4");

// 0x7101338AF4
Ret1338AF4 Fn_7101338AF4(Obj1338AF4* self, u64 a1, u8* a2) {
    Ret1338AF4 ret;
    u64 r0 = Fn_710054FF1C((u8*)a2 + 0x14);
    u32 m10;
    if ((u32)r0 == 0) {
        u64 r1 = Fn_FollowLink673A2C(self, a1);  // cold
        u32 m4;  // cold
        if (r1 == 0) {  // cold
            m4 = (u32)r1;
        } else {
            u64 v0 = At<u64>((void*)r1, 0x20);
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v0, 0x38);
            u64 v3 = At<u64>((void*)v1, 0x38);
            f32 v4 = At<f32>((void*)v2, 0x3C);
            f32 v5 = At<f32>((void*)v2, 0x40);
            f32 v6 = At<f32>((void*)v3, 0x3C);
            f32 v7 = At<f32>((void*)v3, 0x40);
            f32 t0 = v5 - v7;
            f32 v8 = At<f32>((void*)v3, 0x44);
            f32 t1 = v4 - v6;
            f32 v9 = At<f32>((void*)v2, 0x44);
            [[gnu::nodebug]] f32 t2 = t0 * t0;
            f32 t3 = v9 - v8;
            [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
            f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
            u32 t6 = (u32)((!(t5 <= 6.25f)) ? 0x2u : 0x0u + 1);
            m4 = t6;
        }
        m10 = m4;
    } else {
        m10 = (u32)r0;
    }
    new (&ret) Result(Fn_71006B9CA4(m10));
    return ret;
}
