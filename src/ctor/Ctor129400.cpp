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

extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u32 Fn_710010F870(u64, u64, u32) __asm__("Fn_710010F870");
Result Fn_710015B4A0(u32, u32, u64) __asm__("Fn_710015B4A0");

struct Obj129400 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Ret129400 {
    u8 mPad0[0x18];
};

Ret129400 Init129400(Obj129400* self, u64 a1);

// 0x7100129400
Ret129400 Init129400(Obj129400* self, u64 a1) {
    Ret129400 ret;
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    u32 m4;
    if (v1 == 0) {
        m4 = 0x0;
    } else {
        u32 m1;
        u64 l0 = (u64)(u64)(u8*)v0 + 0x8;
        u64 l1 = (u64)v1;
        for (;;) {
            u64 t0 = (u64)(l1 - 0x1ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1C;
            u32 v2 = At<u32>((void*)l0, -0x8);
            if (v2 != 0) {
                if (l1 != 0x1ull) {
                    u64 nl1 = t0;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m1 = 0x0;
                    break;
                }
            } else {
                u32 v3 = At<u32>((void*)l0, 0x0);
                m1 = v3;
                break;
            }
        }
        m4 = m1;
    }
    u64 v4 = G_710182E4F0;
    u32 m11;
    if (v4 == 0) {
        m11 = 0xFFFFFFFF;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x3010);
        u32 r0 = Fn_710010F870(v5, v0, (u64)v1);
        m11 = r0;
    }
    new (&ret) Result(Fn_710015B4A0((u64)m4, (u64)m11, a1));
    return ret;
}
