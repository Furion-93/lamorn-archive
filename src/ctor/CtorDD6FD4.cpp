// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
f32 powf(f32, f32) __asm__("powf");

struct ObjDD6FD4 {
    u8 mPad00[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x118];
    u64 mUnk128;  // 0x128
};

u64 Fn_7100DD6FD4(ObjDD6FD4* self, f32 f0) __asm__("Fn_7100DD6FD4");

// 0x7100DD6FD4
u64 Fn_7100DD6FD4(ObjDD6FD4* self, f32 f0) {
    u64 v0 = self->mUnk128;
    u64 m18;
    if (v0 == 0) {
        m18 = (u64)self;
    } else {
        f32 m7;
        u64 m13;
        u64 m11;
        if (f0 >= 0.0f) {
            m7 = 1.0f;  // cold
            m13 = v0;  // cold
            m11 = (u64)self;  // cold
        } else {
            f32 m0;
            u64 m6;
            u64 m4;
            if (!(f0 <= -95.0f)) {
                f32 r0 = powf(10.0f, f0 * G_71013BEA00);  // warm 1
                u64 xj0_0 = JUNK_X(0);  // warm 1
                u64 v2 = self->mUnk128;  // warm 1
                m0 = r0;  // warm 1
                m6 = v2;  // warm 1
                m4 = xj0_0;  // warm 1
            } else {
                m0 = 0.0f;
                m6 = v0;
                m4 = (u64)self;
            }
            m7 = m0;
            m13 = m6;
            m11 = m4;
        }
        self->mUnk0C = m7;
        At<f32>(m13, 0x14) = m7;
        m18 = m11;
    }
    return m18;
}
