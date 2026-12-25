// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
Pair2 Fn_Init8FCD44(void*, u64, void*) __asm__("_Z10Init8FCD44P9Obj8FCD44mPh");

struct Obj8FCC70 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

void Fn_71008FCC70(Obj8FCC70* self, u64 a1, u32 a2, u8* a3) __asm__("Fn_71008FCC70");

// 0x71008FCC70
void Fn_71008FCC70(Obj8FCC70* self, u64 a1, u32 a2, u8* a3) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    if (!((u32)v0 == 0)) {
        u64 t0 = (u64)(v0 << 2);
        u64 t1 = (u64)(t0 + 0xFull);
        u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t2);
        Pair2 p0 = Fn_Init8FCD44(self, (u64)(u32)a2, vla0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if (!(y0 == 0)) {
            u64 t3 = (u64)(y0 << 2);
            u8* l0 = (u8*)r0;
            u8* e1 = (u8*)((u64)(l0 + (t3)));
            bool again;
#pragma nounroll
            do {  // warm
                u64 v1 = (u64)(s32)At<u32>(l0, 0x0);  // warm
                u64 v2 = self->mUnkAB0;  // warm
                u64 t4 = (u64)((u8*)v2) + (v1 << 2);  // warm
                u64 v3 = (u64)(s32)At<u32>((void*)t4, 0x0);  // warm
                u64 v4 = self->mUnkAA0;  // warm
                u64 t5 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);  // warm
                u32 v5 = At<u32>((void*)t5, 0x7C);  // warm
                u64 r1 = Fn_7100837AD0(a1, (u64)v5);  // warm
                if (!(r1 == 0)) {  // warm
                    u32 v6 = (u32)At<u8>((void*)r1, 0x1C);  // warm
                    u32 t6 = (u32)(v6 & 0xF8u);  // warm
                    u32 v7 = At<u32>((void*)r1, 0xDBC);  // warm
                    u32 t7 = (u32)(v7 & 0x8000u);  // warm
                    if (!((t6 == 0xD8u) ? t7 != 0x0u : 1)) {  // warm
                        At<Copy4<20>>((void*)r1, 0xC64) = At<Copy4<20>>(a3, 0x0);  // warm
                    }
                }
                u8* nl0 = l0 + 0x4;  // warm
                again = nl0 != e1;  // warm
                l0 = nl0;  // warm
            } while (again);  // warm
        }
    }
}
