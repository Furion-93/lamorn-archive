// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71009DFBCC(void*, u64, f32, f32, f32, f32) __asm__("Fn_71009DFBCC");

struct Obj9DFB18 {
    u64 mUnk00;  // 0x00
};

struct Ret9DFB18 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9DFB18 Fn_71009DFB18(Obj9DFB18* self, u8* a1) __asm__("Fn_71009DFB18");

// 0x71009DFB18
Ret9DFB18 Fn_71009DFB18(Obj9DFB18* self, u8* a1) {
    Ret9DFB18 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x28);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    if (r0 == 0) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk08 = G_7101825338;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        return ret;  // cold
    } else {
        u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
        if (!(r0 == v2)) {
            if (!(r0 <= v2)) {
                Fn_71009DFBCC(a1, r0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            }
            At<u32>(a1, 0x0) = (u32)r0;
        }
        u64 v3 = self->mUnk00;
        u64 v4 = At<u64>(a1, 0x8);
        u64 v5 = At<u64>((void*)v3, 0x58);
        new (&ret) Result(((Result (*)(void*, u64, u64, u32, u64, u64, u64))v5)(self, v4, r0, 0x0, 0x0, 0x5, v5));
        return ret;
    }
}
