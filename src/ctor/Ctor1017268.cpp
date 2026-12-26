// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kEpsilon[] __asm__("g_71013BEEAC");
u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
f32 Fn_7101015F68(u64) __asm__("Fn_7101015F68");
u64 Fn_7101017DF0(void*, u64, u64) __asm__("Fn_7101017DF0");
u64 Fn_7101017EA0(void*, u64, u64) __asm__("Fn_7101017EA0");
u64 Fn_7101017F50(void*, u64, u64) __asm__("Fn_7101017F50");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
f32 InitC20290(u64, f32, f32, f32) __asm__("_Z10InitC20290P9ObjC20290fff");

struct Obj1017268 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

struct Arg2_1017268 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7101017268(Obj1017268* self, u64 a1, Arg2_1017268* a2) __asm__("Fn_7101017268");

// 0x7101017268
u64 Fn_7101017268(Obj1017268* self, u64 a1, Arg2_1017268* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = a2->mUnk00;
    u64 m23;
    if (v0 == 0) {
        m23 = (u64)self;
        goto tail0;
    } else {
        if (At<u32>(v0, 0x8) != 0x9AF47A26u) {
            m23 = (u64)self;
            goto tail0;
        } else {
            u32 v2 = At<u32>(v0, 0x10);
            u64 r0 = Fn_7101017DF0(self, a1, (u64)v2);
            f32 m0;
            if (r0 == 0) {
                u64 r1 = Fn_7101017EA0(self, a1, (u64)v2);
                if (r1 == 0) {
                    u64 r2 = Fn_7101017F50(self, a1, (u64)v2);
                    if (r2 == 0) {
                        m23 = r2;
                        goto tail0;
                    } else {
                        f32 v3 = At<f32>(r2, 0x178);
                        if (!(__builtin_fabsf(v3) < At<f32>(kEpsilon, 0))) {
                            f32 r3 = Fn_7101015F68(r2);
                            m0 = r3 / At<f32>(r2, 0x178);
                            goto tail2;
                        } else {
                            m23 = r2;
                            goto tail0;
                        }
                    }
                } else {
                    u8* v6 = At<u8*>(r1, 0x30);
                    f32 v7 = At<f32>(r1, 0xC0);
                    f32 r4 = EvaluateCurveAt(v6 + 0xF0, 0, v7);
                    m0 = r4;
                    goto tail2;
                }
            } else {
                f32 r5 = InitC20290(r0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                m0 = r5;
                goto tail2;
            }
            tail2:;
            {
                u64 v8 = self->mUnk80;
                u64 m14;
                f32 m8;
                if (v8 == 0) {
                    u64 v9 = self->mUnk20;
                    At<f32>(frame, 0xC) = m0;
                    u64 r6 = FindEntity42418C(v9, a1);
                    u64 m7;
                    if (r6 == 0) {
                        m7 = 0;
                    } else {
                        u64 v10 = At<u64>(r6, 0xB8);
                        m7 = v10;
                    }
                    f32 v11 = At<f32>(frame, 0xC);
                    m14 = m7;
                    m8 = v11;
                } else {
                    m14 = v8;
                    m8 = m0;
                }
                return Fn_7100827F8C((u8*)m14 + 0x3F8, (u64)At<u32>(v0, 0xC), m8);
            }
        }
    }
    tail0:;
    {
        return m23;
    }
}
