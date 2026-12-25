// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEACC __asm__("g_71013BEACC");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjDD9080 {
    u8 mPad0[0x50];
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
    f32 v0 = At<f32>(self, 0x30);
    f32 v1 = At<f32>(a1, 0x8);
    f32 v2 = At<f32>(self, 0x38);
    f32 v3 = At<f32>(self, 0x3C);
    u32 v4 = (u32)self->mUnk50;
    f32 v5 = At<f32>(a1, 0x10);
    f32 v6 = At<f32>(a1, 0x14);
    u32 t0 = (u32)((!(v0 == v1)) ? 1 : 0);
    u32 t1 = (u32)((!(v2 == v5)) ? 1 : 0);
    f32 v7 = At<f32>(self, 0x40);
    f32 v8 = At<f32>(self, 0x44);
    u32 t2 = (u32)(t0 | (t1 << 1));
    f32 v9 = At<f32>(a1, 0x18);
    f32 v10 = At<f32>(a1, 0x1C);
    u32 t3 = (u32)((!(v3 == v6)) ? 1 : 0);
    u32 t4 = (u32)(t2 | (t3 << 2));
    f32 v11 = At<f32>(self, 0x48);
    u32 t5 = (u32)((!(v7 == v9)) ? 1 : 0);
    f32 v12 = At<f32>(a1, 0x20);
    u32 t6 = (u32)(t4 | (t5 << 3));
    u32 t7 = (u32)((!(v8 == v10)) ? 1 : 0);
    u32 t8 = (u32)(t6 | (t7 << 4));
    u32 t9 = (u32)(t8 | v4);
    u32 t10 = (u32)((!(v11 == v12)) ? 1 : 0);
    u32 t11 = (u32)(t9 | (t10 << 5));
    self->mUnk50 = (u8)t11;
    u64 v13 = At<u64>(a1, 0x18);
    u64 v14 = At<u64>(a1, 0x8);
    u64 v15 = At<u64>(a1, 0x10);
    u32 v16 = At<u32>(a1, 0x20);
    At<u64>(self, 0x30) = v14;
    At<u64>(self, 0x38) = v15;
    At<u32>(self, 0x48) = v16;
    At<u64>(self, 0x40) = v13;
    f32 v17 = At<f32>(self, 0x30);
    f32 v18 = At<f32>(self, 0x34);
    f32 t12 = __builtin_ceilf(v18);
    f32 t13 = t12 + 1.0f;
    f32 t14 = 2000.0f - t13;
    f32 t15 = (t14 >= 0.0f) ? t13 : 2000.0f;
    At<f32>(self, 0x34) = t15;
    f32 v19 = G_71013BEACC;
    f32 t16 = v17 * v19;
    u64 t17 = (u64)(t16 != t16 ? 0 : t16 <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : t16 >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)t16);
    self->mUnk68 = t17;
    f32 v20 = At<f32>(a1, 0x1C);
    f32 m6;
    u64 m10;
    if (v20 >= 0.0f) {
        m6 = 1.0f;
        m10 = (u64)(u64)self;
    } else {
        f32 m0;
        u64 m4;
        if (!(v20 <= -95.0f)) {
            f32 v21 = G_71013BEA00;  // cold
            f32 t18 = v20 * v21;  // cold
            f32 r0 = Fn_powf(10.0f, t18);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            m0 = r0;  // cold
            m4 = xj0_0;  // cold
        } else {
            m0 = 0.0f;
            m4 = (u64)(u64)self;
        }
        m6 = m0;
        m10 = m4;
    }
    f32 v22 = At<f32>(self, 0x38);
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
            f32 v24 = G_71013BEA00;  // cold
            f32 t19 = v23 * v24;  // cold
            f32 r1 = Fn_powf(10.0f, t19);  // cold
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
    f32 v25 = At<f32>(self, 0x3C);
    f32 v26 = At<f32>(self, 0x40);
    self->mUnk78 = m18;
    self->mUnk7C = v26;
    f32 t20 = 1.0f - v25;
    self->mUnk80 = t20;

}
