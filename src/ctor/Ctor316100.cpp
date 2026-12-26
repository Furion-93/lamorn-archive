// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "audio/Curve.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
void Fn_7100316214(void*, f32) __asm__("Fn_7100316214");

struct Obj316100 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
};

u64 Get316100(Obj316100* self, u64 a1, u8* a2);

// 0x7100316100
u64 Get316100(Obj316100* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk00;
    f32 r0 = ((const SoundCurve*)((u8*)a2 + v0))->Evaluate(At<f32>(a2, 0x14), nullptr);
    Fn_7100316214((u8*)a2 + 0x18, r0);
    u64 t21 = (u64)(G_71017B45E0) + ((u64)self->mUnk01 << 3);
    return ((u64 (*)(void*, u64, void*))At<u64>(t21, 0))((u8*)self + 0x2, a1, a2);
}
