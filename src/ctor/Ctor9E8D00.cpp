// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009E8E30(void*, u64, u64) __asm__("Fn_71009E8E30");
void Fn_71009E90E0(void*, u64) __asm__("Fn_71009E90E0");
void Fn_71009E9160(void*, u64, void*) __asm__("Fn_71009E9160");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj9E8D00 {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x14];
    u32 mUnk34;  // 0x34
};

void Init9E8D00(Obj9E8D00* self, u64 a1, u64 a2);

// 0x71009E8D00
void Init9E8D00(Obj9E8D00* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    if (!((u64)(u64)self == (u64)a1)) {
        Fn_71009E90E0(self, a1);
        u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
        void* m6;
        if ((u64)a1 != (u64)a2) {
            u64 t1 = (u64)((s64)t0 >> 3);
            u64 t2 = (u64)(t1 * 0x6DB6DB6DB6DB6DB7ull);
            u64 l0 = a1;
            for (;;) {
                f32 v0 = At<f32>((void*)l0, 0x1C);
                f32 v1 = self->mUnk1C;
                u32 v2 = At<u32>((void*)l0, 0x34);
                u32 v3 = self->mUnk34;
                u32 t3 = (u32)((v0 < v1) ? 1 : 0);
                u32 t4 = (u32)((v2 < v3) ? 1 : 0);
                u32 t5 = (u32)((v2 == v3) ? t3 : t4);
                if (!(t5 != 0x1u)) {
                    Fn_memcpy((u64)(u64)(loc8 + 0x0), l0, 0x38);
                    Fn_memcpy(l0, (u64)(u64)self, 0x38);
                    Fn_memcpy((u64)(u64)self, (u64)(u64)(loc8 + 0x0), 0x38);
                    Fn_71009E9160(self, t2, self);
                }
                if ((u64)(u64)((u8*)l0 + 0x38) == (u64)a2) {
                    break;
                } else {
                    l0 = (u64)(u64)(u8*)l0 + 0x38;
                    continue;
                }
            }
            m6 = self;
        } else {
            m6 = self;
        }
        if (!((s64)t0 < (s64)0x39ull)) {
            u64 t6 = (u64)(t0 >> 3);
            u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
            u64 l1 = a1;
            u64 l2 = t7;
            for (;;) {
                Fn_71009E8E30(m6, l1, l2);
                if (l2 > 0x2ull) {
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x38;
                    u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
