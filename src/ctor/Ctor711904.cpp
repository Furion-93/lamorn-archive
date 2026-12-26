// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_7100153C3C(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100153C3C");
void Fn_71007119FC(void*, u64) __asm__("Fn_71007119FC");

struct Obj711904 {
    u8 mPad00[0x648];
    u32 mUnk648;  // 0x648
    u8 mPad64C[0x8];
    f32 mUnk654;  // 0x654
    f32 mUnk658;  // 0x658
    u8 mPad65C[0x4];
    f32 mUnk660;  // 0x660
    u8 mPad664[0x4];
    u8 mUnk668;  // 0x668
};

u64 Fn_7100711904(Obj711904* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100711904");

// 0x7100711904
u64 Fn_7100711904(Obj711904* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    void* m18;
    if ((u32)a2 != 1) {
        if ((u32)a2 == 0) {
            Fn_71007119FC(self, a1);  // warm 300
        }
        m18 = self;
    } else {
        if (self->mUnk668 != 0) {
            u32 v1 = self->mUnk648;
            if ((u32)(v1 + 1) != 0) {
                f32 t0 = self->mUnk654 - f0;
                self->mUnk654 = ((0.0f - t0) >= 0.0f) ? 0.0f : t0;
            } else {
                f32 t3 = self->mUnk660 - f0;
                self->mUnk660 = ((0.0f - t3) >= 0.0f) ? 0.0f : t3;
            }
            self->mUnk658 = self->mUnk658 + f0;
        }
        m18 = self;
    }
    u8* t8 = (u8*)((Stride<16>*)(u64)a1 + ((u64)At<u32>(m18, 0x98) & 0x1FFFFull));
    u64 t9 = (u64)(t8) + 0x570160ull;
    u64 v6 = At<u64>(t9, 0);
    u64 v8 = At<u64>(At<u64>(v6, 0), 0x10);
    Floats4f r1 = ((Floats4f (*)(u64, f32, f32, f32))v8)(v6, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    u64 v10 = At<u64>(At<u64>(v6, 0x2E8), 0);
    return Fn_7100153C3C(v10, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r1.f1, r1.f2, r1.f3);
}
