// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12018D0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u32 Get12018D0(Obj12018D0* self, u8* a1, u8* a2);

// 0x71012018D0
u32 Get12018D0(Obj12018D0* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = At<u32>(a1, 0x8);
    u32 v1 = self->mUnk08;
    u32 v2 = At<u32>(a2, 0x8);
    u32 m13;
    if (v0 < v1) {
        u32 m3;
        if (v2 < v0) {
            Fn_memcpy((loc4 + 0x0), self, 0x2C);
            Fn_memcpy(self, a2, 0x2B);
            Fn_memcpy(a2, (loc4 + 0x0), 0x2B);
            m3 = 0x1;
        } else {
            Fn_memcpy((loc4 + 0x0), self, 0x2C);
            Fn_memcpy(self, a1, 0x2B);
            Fn_memcpy(a1, (loc4 + 0x0), 0x2B);
            u32 v3 = At<u32>(a2, 0x8);
            u32 v4 = At<u32>(a1, 0x8);
            u32 m0;
            if (v3 >= v4) {
                m0 = 0x1;
            } else {
                Fn_memcpy((loc4 + 0x0), a1, 0x2C);
                Fn_memcpy(a1, a2, 0x2B);
                Fn_memcpy(a2, (loc4 + 0x0), 0x2B);
                m0 = 0x2;
            }
            m3 = m0;
        }
        m13 = m3;
    } else {
        u32 m10;
        if (v2 < v0) {
            Fn_memcpy((loc4 + 0x0), a1, 0x2C);
            Fn_memcpy(a1, a2, 0x2B);
            Fn_memcpy(a2, (loc4 + 0x0), 0x2B);
            u32 v5 = At<u32>(a1, 0x8);
            u32 v6 = self->mUnk08;
            u32 m7;
            if (v5 >= v6) {
                m7 = 0x1;
            } else {
                Fn_memcpy((loc4 + 0x0), self, 0x2C);
                Fn_memcpy(self, a1, 0x2B);
                Fn_memcpy(a1, (loc4 + 0x0), 0x2B);
                m7 = 0x2;
            }
            m10 = m7;
        } else {
            m10 = 0x0;
        }
        m13 = m10;
    }
    return m13;
}
