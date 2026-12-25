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

extern u8 G_7101825338[] __asm__("g_7101825338");

struct Obj12F726C {
    u8 mPad0[0x268];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x80];
    u32 mUnk2F8;  // 0x2F8
};

struct Ret12F726C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret12F726C Init12F726C(Obj12F726C* self, u64 a1, u8* a2);

// 0x71012F726C
Ret12F726C Init12F726C(Obj12F726C* self, u64 a1, u8* a2) {
    Ret12F726C ret;
    u32 v0 = self->mUnk2F8;
    if (((v0 >> 31) & 1) != 0) {
        goto tail0;  // cold
    } else {
        u32 v1 = self->mUnk268;
        if ((s32)v0 >= (s32)v1) {
            goto tail0;  // cold
        } else {
            u64 v2 = self->mUnk270;
            u64 t0 = (u64)(v2 + ((u64)v0 << 4));
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)t0, 0x8);
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v5 = At<u64>((void*)v3, 0x0);
            u64 v6 = At<u64>((void*)v5, 0xB0);
            u64 r0 = ((u64 (*)(u64))v6)(v3);
            u64 v7 = At<u64>((void*)r0, 0x0);
            u32 v8 = At<u32>(a2, 0x0);
            u32 v9 = At<u32>((void*)v7, 0x0);
            if (v9 != v8) {
                u64 v10 = At<u64>((void*)v3, 0x0);  // warm 10
                u64 v11 = At<u64>((void*)v10, 0xA8);  // warm 10
                new (&ret) Result(((Result (*)(u64, u64, void*))v11)(v3, a1, a2));  // warm 10
            } else {
                ret.mUnk00 = v3;
                At<u64>(&ret, 0x8) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m11;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m11 = t10;
            if ((s32)m11 <= (s32)0x0u) {
                u64 v12 = At<u64>((void*)v4, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                ((void (*)(u64, u64))v13)(v4, v13);  // cold
                return ret;  // cold
            } else {
                goto tail1;
            }
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0x0;
        At<void*>(&ret, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        goto tail1;
    }
    tail1:;
    {
        return ret;
    }
}
