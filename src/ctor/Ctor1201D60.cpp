// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7101201E90(void*, u64, u64) __asm__("Fn_7101201E90");
void Fn_7101201F20(void*, u64, u64, void*) __asm__("Fn_7101201F20");
void Fn_71012020A0(void*, u64, u64, u64) __asm__("Fn_71012020A0");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1201D60 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u64 Get1201D60(Obj1201D60* self, u64 a1, u64 a2, u64 a3);

// 0x7101201D60
u64 Get1201D60(Obj1201D60* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc4[0x2C];
    u64 m9;
    if ((u64)(u64)self == (u64)a1) {
        m9 = a2;
    } else {
        Fn_7101201E90(self, a1, a3);
        u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
        void* m1;
        u64 m0;
        if ((u64)a1 == (u64)a2) {
            m1 = self;
            m0 = a1;
        } else {
            u64 t1 = (u64)((s64)t0 >> 2);
            u64 t2 = (u64)(t1 * 0x2E8BA2E8BA2E8BA3ull);
            u64 l0 = a1;
            for (;;) {
                u32 v0 = At<u32>((void*)l0, 0x8);
                u32 v1 = self->mUnk08;
                if (!(v0 >= v1)) {
                    Fn_memcpy((u64)(u64)(loc4 + 0x0), l0, 0x2C);
                    Fn_memcpy(l0, (u64)(u64)self, 0x2B);
                    Fn_memcpy((u64)(u64)self, (u64)(u64)(loc4 + 0x0), 0x2B);
                    Fn_7101201F20(self, a3, t2, self);
                }
                if ((u64)(u64)((u8*)l0 + 0x2C) != (u64)a2) {
                    l0 = (u64)(u64)(u8*)l0 + 0x2C;
                    continue;
                } else {
                    break;
                }
            }
            m1 = self;
            m0 = a2;
        }
        if (!((s64)t0 < (s64)0x2Dull)) {
            u64 t3 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
            u64 t4 = (u64)(t3 >> 3);
            u64 l1 = a1;
            u64 l2 = t4;
            for (;;) {
                Fn_71012020A0(m1, l1, a3, l2);
                if (l2 > 0x2ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x2C;
                    u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = m0;
    }
    return m9;
}
