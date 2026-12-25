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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj1080440 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x20];
    u32 mUnkC0;  // 0xC0
};

struct Ret1080440 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1080440 Init1080440(Obj1080440* self);

// 0x7101080440
Ret1080440 Init1080440(Obj1080440* self) {
    Ret1080440 ret;
    u32 v0 = self->mUnkC0;
    u64 v1 = (u64)Got_7101822E08;
    u64 m31;
    u64 m29;
    if (((v0 >> 31) & 1) != 0) {
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ret.mUnk00 = 0x0;
        ret.mUnk08 = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = v1;
        m29 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnk90;
        u64 m24;
        u64 m22;
        if ((s32)v0 >= (s32)v2) {
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            ret.mUnk00 = 0x0;
            ret.mUnk08 = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m24 = v1;
            m22 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk98;
            u64 t16 = (u64)(v3 + ((u64)v0 << 4));
            u64 v4 = At<u64>((void*)t16, 0x0);
            u64 v5 = At<u64>((void*)t16, 0x8);
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 m16;
            if (v4 == 0) {
                ret.mUnk00 = 0x0;
                ret.mUnk08 = v1;
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m16 = v4;
            } else {
                u64 v6 = At<u64>((void*)v4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x98);
                new (&ret) Result(((Result (*)(u64))v7)(v4));
                m16 = v4;
            }
            m24 = v5;
            m22 = m16;
        }
        m31 = m24;
        m29 = m22;
    }
    u32 m33;
    for (;;) {
        u32 t25 = __atomic_load_n((u32*)((u8*)m31 + 0x8), __ATOMIC_ACQUIRE);
        u32 t26 = (u32)(t25 - 0x1u);
        u32 t27 = t25;
        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m31 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t28 != 0) {
            continue;
        } else {
            m33 = t26;
            break;
        }
    }
    if ((s32)m33 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)m31, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64, u64))v9)(m31, v9);
        return ret;
    } else {
        return ret;
    }
}
