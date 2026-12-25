// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_710050C7B0(void*, void*, void*) __asm__("Fn_710050C7B0");
void Fn_7100E8ED04(void*, u64, void*, void*, void*) __asm__("Fn_7100E8ED04");
Floats3f Fn_7100E9E820(void*, u64, u64) __asm__("Fn_7100E9E820");
Floats3f Fn_7100E9EDDC(void*, u64, void*, void*, void*, void*) __asm__("Fn_7100E9EDDC");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_EntityPoint(u64, void*, u64, u64) __asm__("_Z11EntityPointP11EntityWorldPvjj");
f32 Fn_EvaluateCurveAt(void*, u32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_VecHistoryDA1464_Reset(void*, void*) __asm__("_ZN16VecHistoryDA14645ResetERK10Vec3DA1464");

struct ObjE9EB14 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

u64 InitE9EB14(ObjE9EB14* self, u64 a1, f32 f0, u8* a2, u8* a3);

// 0x7100E9EB14
u64 InitE9EB14(ObjE9EB14* self, u64 a1, f32 f0, u8* a2, u8* a3) {
    alignas(4) u8 locC[0xA4];
    u32 v0 = self->mUnk18;
    u32 v1 = At<u32>(a3, 0x0);
    u32 t0 = (u32)(((u32)(v0 + 0x1u) == 0) ? v1 : v0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)t0);
    u64 m23;
    if (r0 == 0) {
        m23 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u32 v3 = (u32)At<u8>(a2, 0x1FA);
        u64 v4 = At<u64>((void*)v2, 0x88);
        Floats3f r1 = ((Floats3f (*)(u64, u64, void*))v4)(r0, a1, a2);
        f32 v5 = At<f32>(a3, 0x54);
        At<f32>(locC, 0x28) = r1.f0;
        At<f32>(locC, 0x2C) = r1.f1;
        At<f32>(locC, 0x30) = r1.f2;
        f32 v6 = At<f32>(a3, 0x64);
        f32 v7 = At<f32>(a3, 0x74);
        At<f32>(locC, 0x1C) = v5;
        At<f32>(locC, 0x20) = v6;
        At<f32>(locC, 0x24) = v7;
        if (!(v3 != 0)) {
            u64 v8 = At<u64>((void*)r0, 0x0);
            u64 v9 = At<u64>((void*)v8, 0xC8);
            u64 r2 = ((u64 (*)(u64))v9)(r0);
            f32 v10 = At<f32>((void*)r2, 0x30);
            f32 v11 = At<f32>((void*)r2, 0x34);
            f32 t1 = v6 + v11;
            f32 t2 = v5 + v10;
            At<f32>(locC, 0x1C) = t2;
            At<f32>(locC, 0x20) = t1;
            f32 v12 = At<f32>((void*)r2, 0x38);
            f32 t3 = v7 + v12;
            At<f32>(locC, 0x24) = t3;
        }
        u64 v13 = self->mUnk10;
        At<u64>(locC, 0xC) = 0x0;
        At<u64>(locC, 0x14) = 0x0;
        Fn_7100E8ED04((u8*)self + 0x94, a1, (locC + 0x28), (u8*)v13 + 0x18, (locC + 0xC));
        u64 v14 = self->mUnk10;
        u32 v15 = At<u32>(locC, 0xC);
        u32 v16 = (u32)At<u8>(a3, 0x84);
        u32 t4 = (u32)(v16 & 0x10u);
        u32 v17 = At<u32>((void*)v14, 0x30);
        u32 t5 = (u32)(v16 & 0xFFFFFFEFu);
        u32 t6 = (u32)(((s32)v15 < (s32)v17) ? t4 : 0x10u);
        u32 t7 = (u32)(t6 | t5);
        At<u8>(a3, 0x84) = (u8)t7;
        u64 v18 = self->mUnk10;
        u64 v19 = At<u64>((void*)v18, 0x8);
        u32 v20 = At<u32>((void*)v19, 0x128);
        Floats3f r4 = Fn_EntityPoint(a1, a2, (u64)t0, (u64)v20);
        self->mUnk28 = r4.f0;
        self->mUnk2C = r4.f1;
        self->mUnk30 = r4.f2;
        u32 v21 = (u32)At<u8>(a3, 0x84);
        f32 m6;
        f32 m7;
        f32 m8;
        if (((v21 >> 4) & 1) != 0) {
            Floats3f r5 = Fn_7100E9EDDC(self, a1, (locC + 0xC), (locC + 0x1C), (locC + 0x28), a3);
            m6 = r5.f0;
            m7 = r5.f1;
            m8 = r5.f2;
        } else {
            Floats3f r6 = Fn_7100E9E820(self, r0, (u64)v3);
            m6 = r6.f0;
            m7 = r6.f1;
            m8 = r6.f2;
        }
        f32 v22 = self->mUnk1C;
        f32 v23 = self->mUnk20;
        f32 v24 = self->mUnk24;
        f32 t8 = m7 - v23;
        f32 t9 = m6 - v22;
        At<f32>(locC, 0x0) = t9;
        At<f32>(locC, 0x4) = t8;
        f32 t10 = m8 - v24;
        At<f32>(locC, 0x8) = t10;
        u64 r7 = Fn_CanNormalizeVec((locC + 0x0));
        if (!((((u32)r7 >> 0) & 1) == 0)) {
            Fn_Normalize((locC + 0x0));
        }
        u64 v25 = self->mUnk38;
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x38);
        ((void (*)(u64, f32))v27)(v25, 0.0f);
        u32 v28 = (u32)At<u8>(a3, 0x84);
        f32 m18;
        if (((v28 >> 4) & 1) != 0) {
            u64 v29 = self->mUnk38;
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x20);
            f32 r10 = ((f32 (*)(u64, f32))v31)(v29, f0);
            m18 = r10;
        } else {
            u64 v32 = At<u64>((void*)r0, 0x0);
            u64 v33 = At<u64>((void*)v32, 0xC8);
            u64 r11 = ((u64 (*)(u64))v33)(r0);
            u64 t11 = (u64)((v3 == 0x0u) ? (u64)((u64)r11 + 0x100) : (u64)((u64)r11 + 0xFC));
            f32 v34 = At<f32>((void*)t11, 0x0);
            f32 r12 = Fn_EvaluateCurveAt((u8*)v19 + 0xF8, 0x0, v34);
            u64 v35 = self->mUnk38;
            f32 t12 = r12 * f0;
            u64 v36 = At<u64>((void*)v35, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x20);
            f32 r13 = ((f32 (*)(u64, f32))v37)(v35, t12);
            Fn_VecHistoryDA1464_Reset((u8*)self + 0x40, (u8*)self + 0x28);
            m18 = r13;
        }
        f32 v38 = At<f32>(locC, 0x0);
        f32 v39 = At<f32>(locC, 0x4);
        f32 t13 = m18 * v39;
        f32 v40 = At<f32>(locC, 0x8);
        f32 v41 = self->mUnk28;
        f32 v42 = self->mUnk2C;
        f32 v43 = self->mUnk30;
        f32 t14 = m18 * v38;
        f32 t15 = m18 * v40;
        f32 t16 = m7 - t13;
        f32 t17 = m6 - t14;
        f32 t18 = m8 - t15;
        self->mUnk1C = t17;
        self->mUnk20 = t16;
        self->mUnk24 = t18;
        f32 t19 = t17 + v41;
        f32 t20 = t16 + v42;
        f32 t21 = t18 + v43;
        u32 v44 = (u32)At<u8>(a3, 0x34);
        At<f32>(a3, 0x28) = t19;
        At<f32>(a3, 0x2C) = t20;
        At<f32>(a3, 0x30) = t21;
        if (!(v44 != 0)) {
            At<u8>(a3, 0x34) = 0x1;
        }
        Fn_710050C7B0((locC + 0x1C), a3, G_71013BFA88);
        u64 v45 = At<u64>(locC, 0x14);
        u64 r16 = Fn_Free(v45);
        m23 = r16;
    }
    return m23;
}
