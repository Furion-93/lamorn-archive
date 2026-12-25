// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm");

struct Obj375040 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
};

void Fn_7100375040(Obj375040* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100375040");

// 0x7100375040
void Fn_7100375040(Obj375040* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc1C[0x14];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a2, 0x0);
    u64 m16;
    if (v1 != v0) {
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u32 v3 = self->mUnk30;
            u32 m0;
            if (v3 == 0) {
                u32 t0 = (u32)__builtin_bswap32(v2);
                m0 = t0;
            } else {
                m0 = v2;
            }
            At<u32>(loc1C, 0x0) = m0;
            f32 r0 = Fn_COutputStream_Write(self, (loc1C + 0x0), 0x4);
            u64 v4 = At<u64>(a2, 0x0);
            if ((u64)(u64)((u8*)l2 + 0x4) == v4) {
                m5 = 0x0;
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m16 = m5;
    } else {
        m16 = (u64)(u64)self;
    }
}
