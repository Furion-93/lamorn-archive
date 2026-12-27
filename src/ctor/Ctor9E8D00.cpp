// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009E8E30(void*, u64, u64) __asm__("Fn_71009E8E30");
void Fn_71009E90E0(void*, u64) __asm__("Fn_71009E90E0");
void SiftDown(void*, u64, void*) __asm__("Fn_71009E9160");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj9E8D00 {
    u8 mPad00[0x1C];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x14];
    u32 mUnk34;  // 0x34
};

void Init9E8D00(Obj9E8D00* self, u64 a1, u64 a2);

// 0x71009E8D00
void Init9E8D00(Obj9E8D00* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    if (!((u64)self == (u64)a1)) {
        Fn_71009E90E0(self, a1);
        u64 t0 = (u64)a1 - (u64)self;
        void* m6;
        if ((u64)a1 != (u64)a2) {
            u64 t2 = ((s64)t0 >> 3) * 0x6DB6DB6DB6DB6DB7ull;
            u64 l0 = a1;
            for (;;) {
                f32 v0 = At<f32>(l0, 0x1C);
                f32 v1 = self->mUnk1C;
                u32 v2 = At<u32>(l0, 0x34);
                u32 v3 = self->mUnk34;
                if (((v2 == v3) ? (v0 < v1) : (v2 < v3)) == 1) {
                    RawMemcpy((u64)loc8, l0, 0x38);
                    RawMemcpy(l0, (u64)self, 0x38);
                    RawMemcpy((u64)self, (u64)loc8, 0x38);
                    SiftDown(self, t2, self);
                }
                if ((u64)((u8*)l0 + 0x38) == (u64)a2) {
                    break;
                }
                asm volatile("" : : "r"(self));
                l0 = (u64)l0 + 0x38;
            }
            m6 = self;
        } else {
            m6 = self;
        }
        if ((s64)t0 >= 0x39) {
            u64 l2 = (u64)(((unsigned __int128)(u64)(t0 >> 3) * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
            u64 l1 = a1;
            for (;;) {
                Fn_71009E8E30(m6, l1, l2);
                u64 n = l2;
                l2 = l2 - 1;
                asm("" : "+r"(l2));
                l1 = l1 - 0x38;
                asm("" : "+r"(l1));
                if (n <= 2)
                    break;
            }
        }
    }
}
