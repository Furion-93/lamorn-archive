// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710035834C(u64, u64, void*, u64, u32, f32, f32, f32) __asm__("Fn_710035834C");
void Fn_710035873C(u64, u64, u64, void*, void*, u64, u32, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100736088(u64, u64) __asm__("Fn_7100736088");
u64 Fn_71007360CC(u64, u64) __asm__("Fn_71007360CC");
Floats3f Fn_71007361D4(void*, u64, void*, u64, f32) __asm__("Fn_71007361D4");
Floats3f Fn_7100736330(void*, u64, f32) __asm__("Fn_7100736330");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
u64 Fn_Turner736138_TurnToward(u64, f32, f32) __asm__("_ZN12Turner73613810TurnTowardEff");

struct Obj735EBC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x8];
    f32 mUnkAC;  // 0xAC
};

u64 Init735EBC(Obj735EBC* self, u64 a1, f32 f0, u64 a2);

// 0x7100735EBC
u64 Init735EBC(Obj735EBC* self, u64 a1, f32 f0, u64 a2) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a1);
    u64 m26;
    if (r0 == 0) {
        m26 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a1);
        u64 m24;
        if (r1 == 0) {
            m24 = r1;
        } else {
            u32 v1 = self->mUnkA0;
            At<u32>(loc8, 0x20) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            u32 m21;
            u64 m20;
            if ((u32)(v1 + 0x1u) == 0) {
                m21 = 0x1;
                m20 = 0x0;
            } else {
                u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v2 = At<u64>((void*)t2, 0x0);
                u32 m17;
                u64 m16;
                if (v2 == 0) {
                    m17 = 0x1;
                    m16 = v2;
                } else {
                    u32 v3 = At<u32>((void*)v2, 0x18);
                    u32 m13;
                    u64 m12;
                    if (v3 != v1) {
                        m13 = 0x1;
                        m12 = 0x0;
                    } else {
                        u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                        u32 t3 = (u32)(v4 & 0x6u);
                        u32 m9;
                        u64 m8;
                        if (t3 != 0x2u) {
                            m9 = 0x1;
                            m8 = 0x0;
                        } else {
                            u64 v5 = At<u64>((void*)v2, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            u64 r2 = ((u64 (*)(u64))v6)(v2);
                            u32 m5;
                            u64 m4;
                            if ((u32)r2 != 0x2E8FBBECu) {
                                m5 = 0x1;
                                m4 = 0x0;
                            } else {
                                f32 v7 = self->mUnkAC;
                                if (!(!(v7 >= 0.25f))) {
                                    u64 r3 = Fn_71007360CC(r0, a1);
                                    Floats3f r4 = Fn_7100736088(v2, r3);
                                    At<f32>(loc8, 0x18) = r4.f0;
                                    At<f32>(loc8, 0x1C) = r4.f1;
                                    At<f32>(loc8, 0x20) = r4.f2;
                                }
                                m5 = 0x0;
                                m4 = v2;
                            }
                            m9 = m5;
                            m8 = m4;
                        }
                        m13 = m9;
                        m12 = m8;
                    }
                    m17 = m13;
                    m16 = m12;
                }
                m21 = m17;
                m20 = m16;
            }
            u64 v8 = At<u64>((void*)r0, 0x30);
            f32 v9 = At<f32>((void*)v8, 0x68);
            f32 v10 = At<f32>((void*)v8, 0x94);
            Floats3f r5 = Fn_710035834C(r0, a1, (loc8 + 0x18), r1, 0x0, f0, v9, v10);
            At<f32>(loc8, 0xC) = r5.f0;
            At<f32>(loc8, 0x10) = r5.f1;
            At<f32>(loc8, 0x14) = r5.f2;
            if (!(((m21 >> 0) & 1) != 0)) {
                u64 v11 = At<u64>((void*)m20, 0x20);
                u64 v12 = At<u64>((void*)v11, 0x38);
                Floats3f r6 = Fn_71007361D4(self, r1, (loc8 + 0xC), v12, f0);
                At<f32>(loc8, 0xC) = r6.f0;
                At<f32>(loc8, 0x10) = r6.f1;
                At<f32>(loc8, 0x14) = r6.f2;
            }
            Floats3f r7 = Fn_7100736330((u8*)v8 + 0x1A8, r1, f0);
            At<f32>(loc8, 0x0) = r7.f0;
            At<f32>(loc8, 0x4) = r7.f1;
            At<f32>(loc8, 0x8) = r7.f2;
            Fn_710035873C(r0, a1, a2, (loc8 + 0xC), (loc8 + 0x0), r1, 0x2, f0, v9);
            u64 r9 = Fn_Turner736138_TurnToward(r0, 0.0f, f0);
            m24 = r9;
        }
        m26 = m24;
    }
    return m26;
}
