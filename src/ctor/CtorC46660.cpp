// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 SetLevel(u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100067A8C");

struct ObjC46660 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
};

void InitC46660(ObjC46660* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100C46660
void InitC46660(ObjC46660* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u32 v1 = self->mUnk38;
        if (!((u32)(v1 + 1) == 0)) {
            u64 t1 = (u64)v1 & 0x1FFFFull;
            u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + t1));
            u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
            u64 v2 = At<u64>(t3, 0);
            if (v2 != 0) {
                if (At<u32>(v2, 0x18) == v1) {
                    u32 t4 = (u32)(((u32)At<u8>(v2, 0x1C)) & 6);
                    if (t4 == 2) {
                        u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v2, 0), 0x10)))(v2);
                        if ((u32)r0 == 0x2C4F2D31u) {
                            u32 t5 = (u32)(((u32)At<u8>(v2, 0x1C)) & 0xF8u);
                            if (t5 == 0xD8u) {
                                f32 t6 = At<f32>(v2, 0x178) * f0;
                                f32 v9 = At<f32>(v2, 0x170);
                                SetLevel(v2, a1, 1, t6, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                f32 v10 = At<f32>(v2, 0x170);
                                if (!(__builtin_fabsf(v9 - v10) < At<f32>(kEpsilon, 0))) {
                                    u32 t8 = v9 < v10;  // cold
                                    At<u8>(v2, 0x186) = (u8)t8;  // cold
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
