// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
f32 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
f32 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
f32 Fn_7100F9C928(void*, u32, u32) __asm__("Fn_7100F9C928");

struct ObjF9C854 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1CF];
    f32 mUnk1EC;  // 0x1EC
};

struct Arg2_F9C854 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u32 mUnk08;  // 0x08
};

void Fn_7100F9C854(ObjF9C854* self, u64 a1, Arg2_F9C854* a2, f32 f0) __asm__("Fn_7100F9C854");

// 0x7100F9C854
[[gnu::cold]] void Fn_7100F9C854(ObjF9C854* self, u64 a1, Arg2_F9C854* a2, f32 f0) {  // hot
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    u32 t0 = self->mUnk1C & 0xF8u;
    if (t0 != 0xD8u) {
        goto tail0;
    } else {
        u32 v1 = a2->mUnk00;
        if (v1 > 3) {
            goto tail0;
        } else {
            switch (v1) {
            case 0:
                {
                    u64 r0 = Fn_7100F020E0(a2);  // count 197
                    At<u32>(locC, 0) = (u32)r0;  // count 197
                    Fn_7100F9C410(self, a1, locC);  // count 197
                    goto tail0;
                }
            case 1:
                {
                    u64 r2 = Fn_7100F020E0(a2);  // count 194
                    At<u32>(loc8, 0) = (u32)r2;  // count 194
                    Fn_7100F9C65C(self, a1, loc8);  // count 194
                    goto tail0;
                }
            case 2:
                {
                    u32 v2 = a2->mUnk08;  // count 191
                    Fn_7100F9C928(self, (u64)(v2 >> 24), (u64)(v2 & 0xFFFFFFu));  // count 191
                    return;  // count 191
                }
            case 3:
                {
                    u32 v3 = a2->mUnk08;  // count 188
                    f32 t4 = (f32)(s32)(v3 - (2 << 12));  // count 188
                    f32 t5 = t4 * 0.00012207031f;  // count 188
                    self->mUnk1EC = t5;  // count 188
                    goto tail0;
                }
            default:
                __builtin_unreachable();
            }
        }
    }
    tail0:;
    {
    }
}
