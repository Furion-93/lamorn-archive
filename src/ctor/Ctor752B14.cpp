// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern u8 G_7101826964[] __asm__("g_7101826964");
extern u64 G_7101850DF8 __asm__("g_7101850DF8");
f32 powf(f32, f32) __asm__("powf");

struct Obj752B14 {
    u8 mPad00[0xA4];
    f32 mUnkA4;  // 0xA4
};

f32 Fn_7100752B14(Obj752B14* self, f32 f0) __asm__("Fn_7100752B14");

// 0x7100752B14
f32 Fn_7100752B14(Obj752B14* self, f32 f0) {  // hot
    f32 t0 = self->mUnkA4 + f0;
    f32 m17;
    u64 m25;
    if (t0 >= 0.0f) {
        m17 = 1.0f;
        m25 = (u64)self;
    } else {
        f32 m0;
        u64 m8;
        if (!(t0 <= -95.0f)) {
            f32 r0 = powf(10.0f, t0 * G_71013BEA00);  // count 197
            u64 xj0_0 = JUNK_X(0);  // count 197
            m0 = r0;
            m8 = xj0_0;
        } else {
            m0 = 0.0f;
            m8 = (u64)self;
        }
        m17 = m0;
        m25 = m8;
    }
    f32 v2 = At<f32>(G_7101826964, 0);  // count 100000
    f32 v3 = At<f32>(G_7101826964, 0x8);  // count 100000
    u64 v4 = G_7101850DF8;  // count 100000
    f32 m33;  // count 100000
    if (v4 == 0) {  // count 100000
        m33 = 0.0f;
    } else {
        m33 = At<f32>(v4, 0x390) * At<f32>(v4, 0x394);  // count 100000
    }
    return (m17 * (v2 * v3)) * m33;  // count 100000
}
