// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_7100004ABC(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_7100004ABC");
u64 ChainNode6BF1A0_Reset(void*, u64, u64) __asm__("_ZN15ChainNode6BF1A05ResetEPvPS_");

struct Obj4ABC {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
};

struct Arg1_4ABC {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_4ABC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
};

void Fn_7100004ABC(Obj4ABC* self, Arg1_4ABC* a1, Arg2_4ABC* a2, u64 a3, u64 a4, f32 f0,
                   f32 f1) __asm__("Fn_7100004ABC");

// 0x7100004ABC
void Fn_7100004ABC(Obj4ABC* self, Arg1_4ABC* a1, Arg2_4ABC* a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    f32 v0 = a2->mUnk10;
    if (!(!(v0 > 0.0f))) {
        f32 t0 = v0 - f0;
        f32 t1 = (t0 < 0.0f) ? 0.0f : t0;
        f32 v1 = a2->mUnk14;
        a2->mUnk10 = t1;
        u64 v2 = a2->mUnk08;
        f32 t2 = t1 * v1;
        f32 t3 = t2 * f1;
        if (v2 != 0) {
            Fn_7100004ABC(self, a2, v2, a3, a4, f0, t3);  // cold
            if ((u64)a3 != 0) {  // cold
                ((u64 (*)(u64, u64, f32))(u64)a3)((u64)a2->mUnk00, a4, (1.0f - t2) * f1);  // cold
            }
        } else {
            if ((u64)a3 != 0) {
                ((void (*)(u64, u64, u64, f32, f32, f32))(u64)a3)((u64)a2->mUnk04, a4, v2, t3, t3, v1);
                ((u64 (*)(u64, u64, f32))(u64)a3)((u64)a2->mUnk00, a4, (1.0f - t2) * f1);
            }
        }
        if (a2->mUnk10 == 0.0f) {
            u64 v7 = a2->mUnk08;  // warm 10
            if (v7 != 0) {  // warm 10
                ChainNode6BF1A0_Reset(self, v7, JUNK_X(2));  // cold
                a2->mUnk08 = 0;  // cold
            }
            if ((u64)a1 != 0) {  // warm 10
                a1->mUnk08 = 0;
                a1->mUnk04 = a2->mUnk00;
            }
            if (!(self->mUnk80 != (u64)a2)) {  // warm 10
                self->mUnk80 = 0;
            }
            a2->mUnk18 = 0;  // warm 10
            At<u64>(a2, 0) = 0xFFFFFFFFFFFFFFFF;  // warm 10
            a2->mUnk08 = 0;  // warm 10
            At<u64>(a2, 0x10) = FloatPair(0.0f, 1.0f);  // warm 10
        }
    }
}
