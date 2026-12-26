// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100F8332C(u64, void*) __asm__("Fn_7100F8332C");
u64 Target12C8C94Fn(void*, void*) __asm__("Fn_71012C6B38");
u64 Fn_71012C84B4(void*, void*) __asm__("Fn_71012C84B4");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12CB7EC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

struct Arg2_12CB7EC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

struct Arg3_12CB7EC {
    u32 mUnk00;  // 0x00
};

u64 Fn_71012CB7EC(Obj12CB7EC* self, u8* a1, Arg2_12CB7EC* a2, Arg3_12CB7EC* a3) __asm__("Fn_71012CB7EC");

// 0x71012CB7EC
u64 Fn_71012CB7EC(Obj12CB7EC* self, u8* a1, Arg2_12CB7EC* a2, Arg3_12CB7EC* a3) {
    alignas(4) u8 loc14[0x5C];
    alignas(8) u8 loc8[0xC];
    u64 r0 = Fn_71012C84B4(self, a1);
    u8* v0 = At<u8*>(r0, 0xA8);
    u32 v1 = At<u32>(v0, 0x18);
    u64 m34;
    if (v1 != 2) {
        a2->mUnk0C = 0;
        a3->mUnk00 = 0xFFFFFFFF;
        m34 = r0;
    } else {
        u32 v2 = self->mUnk18;
        u64 r1 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
        u64 r2 = CastBody(r1);
        u64 r3 = Fn_7100F8332C(r2, a1);
        u64 r4 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r3);
        u64 m30;
        if (r4 == 0) {
            a2->mUnk0C = 0;
            a3->mUnk00 = 0xFFFFFFFF;
            m30 = r4;
        } else {
            u8* v3 = At<u8*>(r4, 0x20);
            u64 m27;
            if (v3 == 0) {
                a2->mUnk0C = 0;
                a3->mUnk00 = 0xFFFFFFFF;
                m27 = r4;
            } else {
                u8* r5 = (u8*)Target12C8C94Fn(self, a1);
                u8* v4 = At<u8*>(r5, 0x38);
                f32 v5 = At<f32>(v4, 0x3C);
                f32 v6 = At<f32>(v4, 0x44);
                Floats3f r6 = LocalPoint2BAD3C_WorldPoint(v0 + 0x78);
                f32 t0 = r6.f0 - v5;
                At<u32>(loc14, 0x4) = 0;
                At<f32>(loc14, 0) = t0;
                At<f32>(loc14, 0x8) = r6.f2 - v6;
                Floats3f r7 = SafeNormalized(loc14);
                At<f32>(loc8, 0) = r7.f0;
                At<f32>(loc8, 0x4) = r7.f1;
                At<f32>(loc8, 0x8) = r7.f2;
                u64 r8 = CanNormalizeVec(loc8);
                u64 m24;
                if ((((u32)r8 >> 0) & 1) == 0) {
                    a2->mUnk0C = 0;
                    a3->mUnk00 = 0xFFFFFFFF;
                    m24 = r8;
                } else {
                    u8* v7 = At<u8*>(v3, 0x38);
                    At<u32>(loc14, 0x4) = 0;
                    f32 v8 = At<f32>(v7, 0x3C);
                    f32 v9 = At<f32>(v7, 0x44);
                    f32 t2 = v8 - v5;
                    At<f32>(loc14, 0) = t2;
                    f32 t3 = v9 - v6;
                    At<f32>(loc14, 0x8) = t3;
                    Floats3f r9 = SafeNormalized(loc14);
                    f32 v10 = At<f32>(loc8, 0);
                    f32 v11 = At<f32>(loc8, 0x4);
                    f32 v12 = At<f32>(loc8, 0x8);
                    f32 t4 = r9.f1 * v11;
                    f32 t6 = __builtin_elementwise_fma(r9.f2, v12, __builtin_elementwise_fma(r9.f0, v10, t4));
                    if (!(t6 > G_71013BE6A4)) {
                        f32 v14 = G_71013BE8B0;
                        if (!(t6 < v14)) {
                            f32 t7 = -v12;
                            a2->mUnk04 = v11;
                            u32 v15 = (u32)a2->mUnk0C;
                            a2->mUnk08 = v10;
                            a2->mUnk00 = t7;
                            if (v15 == 0) {
                                a2->mUnk0C = 1;
                            }
                            a3->mUnk00 = 1;
                            f32 v16 = a2->mUnk00;
                            f32 v17 = a2->mUnk04;
                            f32 t8 = r9.f1 * v17;
                            f32 t9 = __builtin_elementwise_fma(r9.f0, v16, t8);
                            f32 v18 = a2->mUnk08;
                            f32 t10 = __builtin_elementwise_fma(r9.f2, v18, t9);
                            if (!(!(t10 < 0.0f))) {
                                u32 v19 = (u32)a2->mUnk0C;
                                f32 t11 = -v16;
                                f32 t12 = -v17;
                                a2->mUnk00 = t11;
                                a2->mUnk04 = t12;
                                a2->mUnk08 = -v18;
                                if (v19 == 0) {
                                    a2->mUnk0C = 1;
                                }
                                a3->mUnk00 = 2;
                            }
                        } else {
                            f32 t14 = -v10;
                            f32 t15 = -v11;
                            u32 v20 = (u32)a2->mUnk0C;
                            a2->mUnk00 = t14;
                            a2->mUnk04 = t15;
                            f32 t16 = -v12;
                            a2->mUnk08 = t16;
                            if (v20 == 0) {
                                a2->mUnk0C = 1;
                            }
                            a3->mUnk00 = 3;
                        }
                    } else {
                        At<u64>(a2, 0) = At<u64>(loc8, 0);
                        u32 v22 = At<u32>(loc8, 0x8);
                        u32 v23 = (u32)a2->mUnk0C;
                        At<u32>(a2, 0x8) = v22;
                        if (v23 == 0) {
                            a2->mUnk0C = 1;
                        }
                        a3->mUnk00 = 4;
                    }
                    Floats3f r10 = Normalized(a2);
                    u64 xj10_0 = JUNK_X(0);
                    u32 v24 = (u32)a2->mUnk0C;
                    a2->mUnk00 = r10.f0;
                    a2->mUnk04 = r10.f1;
                    a2->mUnk08 = r10.f2;
                    if (v24 == 0) {
                        a2->mUnk0C = 1;
                    }
                    m24 = xj10_0;
                }
                m27 = m24;
            }
            m30 = m27;
        }
        m34 = m30;
    }
    return m34;
}
