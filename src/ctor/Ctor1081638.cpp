// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj1081638 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

struct Ret1081638 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1081638 Init1081638(Obj1081638* self);

// 0x7101081638
Ret1081638 Init1081638(Obj1081638* self) {
    Ret1081638 ret;
    u32 v0 = self->mUnkA0;
    u64 m31;
    u64 m29;
    if (((v0 >> 31) & 1) != 0) {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk08 = G_7101825338;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m31 = (u64)(u64)G_7101825338;  // cold
        m29 = (u64)(u64)self;  // cold
    } else {
        u32 v1 = self->mUnk90;
        u64 m24;
        u64 m22;
        if ((s32)v0 >= (s32)v1) {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            ret.mUnk00 = 0x0;  // cold
            ret.mUnk08 = G_7101825338;  // cold
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m24 = (u64)(u64)G_7101825338;  // cold
            m22 = (u64)(u64)self;  // cold
        } else {
            u64 v2 = self->mUnk98;
            u64 t16 = (u64)(v2 + ((u64)v0 << 4));
            u64 v3 = At<u64>((void*)t16, 0x0);
            u64 v4 = At<u64>((void*)t16, 0x8);
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 m16;
            if (v3 == 0) {
                ret.mUnk00 = 0x0;  // cold
                ret.mUnk08 = G_7101825338;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m16 = v3;  // cold
            } else {
                u64 v5 = At<u64>((void*)v3, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x98);
                new (&ret) Result(((Result (*)(u64))v6)(v3));
                m16 = v3;
            }
            m24 = v4;
            m22 = m16;
        }
        m31 = m24;
        m29 = m22;
    }
    u32 m33;
    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t26;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v7 = At<u64>((void*)m31, 0x0);  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
        ((void (*)(u64, u64))v8)(m31, v8);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
