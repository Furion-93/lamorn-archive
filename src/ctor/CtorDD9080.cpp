// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEACC __asm__("g_71013BEACC");
f32 powf(f32, f32) __asm__("powf");

struct ObjDD9080 {
    u8 mPad00[0x30];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x17];
    u64 mUnk68;  // 0x68
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
};

void InitDD9080(ObjDD9080* self, u8* a1);

// 0x7100DD9080
void InitDD9080(ObjDD9080* self, u8* a1) {
    f32 v0 = self->mUnk30;
    f32 v1 = At<f32>(a1, 0x8);
    f32 v2 = self->mUnk38;
    f32 v3 = self->mUnk3C;
    u32 v4 = self->mUnk50;
    f32 v5 = At<f32>(a1, 0x10);
    f32 v6 = At<f32>(a1, 0x14);
    f32 v7 = self->mUnk40;
    f32 v8 = self->mUnk44;
    f32 v9 = At<f32>(a1, 0x18);
    f32 v10 = At<f32>(a1, 0x1C);
    u32 t4 = ((v0 != v1) | ((v2 != v5) << 1)) | ((v3 != v6) << 2);
    f32 v11 = self->mUnk48;
    u32 t11 = (((t4 | ((v7 != v9) << 3)) | ((v8 != v10) << 4)) | v4) | ((v11 != At<f32>(a1, 0x20)) << 5);
    self->mUnk50 = (u8)t11;
    u64 v13 = At<u64>(a1, 0x18);
    u64 v14 = At<u64>(a1, 0x8);
    u64 v15 = At<u64>(a1, 0x10);
    u32 v16 = At<u32>(a1, 0x20);
    At<u64>(self, 0x30) = v14;
    At<u64>(self, 0x38) = v15;
    At<u32>(self, 0x48) = v16;
    At<u64>(self, 0x40) = v13;
    f32 v17 = self->mUnk30;
    f32 t13 = __builtin_ceilf(self->mUnk34) + 1.0f;
    self->mUnk34 = ((2000.0f - t13) >= 0.0f) ? t13 : 2000.0f;
    f32 t16 = v17 * G_71013BEACC;
    u64 t17 = t16 != t16 ? 0 : t16 <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : t16 >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)t16;
    self->mUnk68 = t17;
    f32 v20 = At<f32>(a1, 0x1C);
    f32 m6;
    u64 m10;
    if (v20 >= 0.0f) {
        m6 = 1.0f;
        m10 = (u64)self;
    } else {
        f32 m0;
        u64 m4;
        if (!(v20 <= -95.0f)) {
            f32 r0 = powf(10.0f, v20 * G_71013BEA00);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            m0 = r0;  // cold
            m4 = xj0_0;  // cold
        } else {
            m0 = 0.0f;
            m4 = (u64)self;
        }
        m6 = m0;
        m10 = m4;
    }
    f32 v22 = self->mUnk38;
    self->mUnk70 = m6;
    self->mUnk74 = v22;
    f32 v23 = At<f32>(a1, 0x20);
    f32 m18;
    u64 m22;
    if (v23 >= 0.0f) {
        m18 = 1.0f;
        m22 = m10;
    } else {
        f32 m12;
        u64 m16;
        if (!(v23 <= -95.0f)) {
            f32 r1 = powf(10.0f, v23 * G_71013BEA00);  // cold
            u64 xj1_0 = JUNK_X(0);  // cold
            m12 = r1;  // cold
            m16 = xj1_0;  // cold
        } else {
            m12 = 0.0f;
            m16 = m10;
        }
        m18 = m12;
        m22 = m16;
    }
    f32 v25 = self->mUnk3C;
    f32 v26 = self->mUnk40;
    self->mUnk78 = m18;
    self->mUnk7C = v26;
    self->mUnk80 = 1.0f - v25;

}
