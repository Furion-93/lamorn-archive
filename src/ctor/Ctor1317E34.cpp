// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
u64 Fn_71009B7620(u64) __asm__("Fn_71009B7620");
void Fn_7100AE8A70(u64, void*, void*) __asm__("Fn_7100AE8A70");
u64 Fn_71012A23B0(u64) __asm__("Fn_71012A23B0");
u64 Fn_71012A2BF8(u64, void*) __asm__("Fn_71012A2BF8");
u64 Fn_71012A2C48(u64, void*) __asm__("Fn_71012A2C48");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_FindParamEntity7BE030(u64, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
void Fn_MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1317E34 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x4];
    u32 mUnk44;  // 0x44
    u8 mPad48[0xC];
    f32 mUnk54;  // 0x54
    u8 mPad58[0x4];
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
};

void Fn_7101317E34(Obj1317E34* self, u8* a1) __asm__("Fn_7101317E34");

// 0x7101317E34
void Fn_7101317E34(Obj1317E34* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk44;
    u64 v2 = At<u64>((void*)v0, 0x90);
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r1 = Fn_7100257270(r0);
    u64 r2 = Fn_FindEntityRecord556F30(r1, a1);
    if (!(r2 == 0)) {
        Fn_MotionOwner269CF0_ResetMotion(r2);
    }
    u64 v3 = At<u64>((void*)v0, 0x38);
    u32 v4 = self->mUnk38;
    f32 v5 = At<f32>((void*)v3, 0x8);
    f32 v6 = At<f32>((void*)v3, 0x28);
    u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
    u64 r5 = Fn_71012A23B0(r4);
    f32 v7 = self->mUnk60;
    f32 m15;
    f32 m14;
    if (!(v7 > 0.0f)) {
        u32 v8 = self->mUnk38;
        u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);
        u64 r7 = Fn_71012A23B0(r6);
        u64 r8 = Fn_71012A2C48(r7, a1);
        f32 m4;
        f32 m3;
        if (r8 == 0) {
            m4 = v5;
            m3 = v6;
        } else {
            u64 v9 = At<u64>((void*)r8, 0x20);
            u64 r9 = Fn_FindParamEntity7BE030(v9, a1);
            f32 m2;
            f32 m1;
            if (r9 == 0) {
                m2 = v5;
                m1 = v6;
            } else {
                f32 v10 = At<f32>((void*)r9, 0x67C);
                f32 v11 = At<f32>((void*)r9, 0x684);
                m2 = v10;
                m1 = v11;
            }
            m4 = m2;
            m3 = m1;
        }
        m15 = m4;
        m14 = m3;
    } else {
        u64 r10 = Fn_71012A2BF8(r5, a1);
        f32 m12;
        f32 m11;
        if ((((u32)r10 >> 0) & 1) == 0) {
            f32 v12 = self->mUnk54;
            f32 v13 = self->mUnk5C;
            m12 = v12;
            m11 = v13;
        } else {
            u32 v14 = self->mUnk38;
            u64 r11 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v14);
            u64 r12 = Fn_71012A23B0(r11);
            u64 r13 = Fn_71012A2C48(r12, a1);
            f32 m9;
            f32 m8;
            if (r13 == 0) {
                m9 = v5;
                m8 = v6;
            } else {
                u64 v15 = At<u64>((void*)r13, 0x20);
                u64 r14 = Fn_FindParamEntity7BE030(v15, a1);
                f32 m7;
                f32 m6;
                if (r14 == 0) {
                    m7 = v5;
                    m6 = v6;
                } else {
                    f32 v16 = At<f32>((void*)r14, 0x67C);
                    f32 v17 = At<f32>((void*)r14, 0x684);
                    m7 = v16;
                    m6 = v17;
                }
                m9 = m7;
                m8 = m6;
            }
            m12 = m9;
            m11 = m8;
        }
        m15 = m12;
        m14 = m11;
    }
    u64 v18 = self->mUnk30;
    f32 v19 = At<f32>((void*)v18, 0x30);
    f32 v20 = At<f32>((void*)v18, 0x34);
    f32 r15 = Fn_RandomRangeF(v2, v19, v20);
    f32 v21 = G_71013BEF24;
    f32 t0 = r15 * v21;
    f32 t1 = t0 * 0.5f;
    f32 r16 = Fn_cosf(t1);
    f32 r17 = Fn_sinf(t1);
    At<f32>(loc8, 0x0) = m15;
    At<u32>(loc8, 0x4) = 0x0;
    f32 t2 = r17 * 0.0f;
    At<f32>(loc8, 0x8) = m14;
    At<f32>(loc8, 0x18) = r16;
    At<f32>(loc8, 0x1C) = t2;
    At<f32>(loc8, 0x20) = r17;
    At<f32>(loc8, 0x24) = t2;
    Floats3f r18 = Fn_SafeNormalized((loc8 + 0x0));
    At<f32>(loc8, 0xC) = r18.f0;
    At<f32>(loc8, 0x10) = r18.f1;
    At<f32>(loc8, 0x14) = r18.f2;
    Floats3f r19 = Fn_QuatRotate((loc8 + 0x18), (loc8 + 0xC));
    u64 v22 = self->mUnk30;
    f32 v23 = At<f32>((void*)v22, 0x20);
    f32 v24 = At<f32>((void*)v22, 0x24);
    f32 r20 = Fn_RandomRangeF(v2, v23, v24);
    u64 v25 = self->mUnk30;
    f32 v26 = At<f32>((void*)v25, 0x28);
    f32 v27 = At<f32>((void*)v25, 0x2C);
    f32 r21 = Fn_RandomRangeF(v2, v26, v27);
    u64 v28 = At<u64>((void*)v0, 0x38);
    f32 t3 = r19.f0 * r20;
    f32 t4 = r19.f1 * r20;
    f32 t5 = r19.f2 * r20;
    u32 v29 = self->mUnk3C;
    f32 v30 = At<f32>((void*)v28, 0x3C);
    f32 v31 = At<f32>((void*)v28, 0x40);
    f32 t6 = t4 + v31;
    f32 t7 = r21 * 0.0f;
    f32 t8 = t3 + v30;
    f32 v32 = At<f32>((void*)v28, 0x44);
    f32 t9 = r21 + t6;
    f32 t10 = t5 + v32;
    f32 t11 = t7 + t8;
    f32 t12 = t7 + t10;
    At<f32>(loc8, 0xC) = t11;
    At<f32>(loc8, 0x10) = t9;
    At<f32>(loc8, 0x14) = t12;
    u64 r22 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v29);
    u64 r23 = Fn_71009B7620(r22);
    Fn_7100AE8A70(r23, a1, (loc8 + 0xC));
}
