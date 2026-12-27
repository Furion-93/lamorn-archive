// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "audio/Curve.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71000684E0(void*, u64, f32) __asm__("Fn_71000684E0");

struct ObjBDE560 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 GetBDE560(ObjBDE560* self, u64 a1, f32 f0);

// 0x7100BDE560
[[gnu::cold]] u64 GetBDE560(ObjBDE560* self, u64 a1, f32 f0) {
    const SoundCurve* curve = (const SoundCurve*)((u8*)self->mUnk30 + 0x18);
    return Fn_71000684E0(self, a1, curve->Evaluate(f0, nullptr));
}
