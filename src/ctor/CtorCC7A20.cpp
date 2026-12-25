// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
void _ZN12DamageSourceC2EjjPKjj(void*, u32, u32, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
void _ZN12DamageResultD2Ev(void*) __asm__("_ZN12DamageResultD2Ev");
Result _ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(u64, void*, void*, void*) __asm__("_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
void Fn_71006DF78C(void*, void*, u32) __asm__("Fn_71006DF78C");
void Fn_710071ACFC(void*, u32, void*, void*) __asm__("Fn_710071ACFC");
void Fn_71008E2BE8(void*, void*) __asm__("Fn_71008E2BE8");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjCC7A20 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCB8];
    u64 mUnkCF0;  // 0xCF0
    u64 mUnkCF8;  // 0xCF8
    u32 mUnkD00;  // 0xD00
    u8 mPadD04[0x24];
    u32 mUnkD28;  // 0xD28
};

Floats3f InitCC7A20(ObjCC7A20* self, u8* a1);

// 0x7100CC7A20
Floats3f InitCC7A20(ObjCC7A20* self, u8* a1) {
    // frame: entry sp - 0x6D0
    alignas(8) u8 loc98[0x5E8];
    alignas(16) u8 loc0[0x98];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity67D918(v0, a1);
    f32 m31;
    f32 m32;
    f32 m30;
    u64 m33;
    if (r0 == 0) {
        m31 = 0.0f;  // cold
        m32 = 0.0f;  // cold
        m30 = 0.0f;  // cold
        m33 = r0;  // cold
    } else {
        u64 v1 = self->mUnk30;
        u64 v2 = At<u64>(a1, 0x6F0288);
        _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc98 + 0x140), (u8*)v1 + 0xA18, v2, self);
        u32 v3 = At<u32>(loc98, 0x1C8);
        u32 t0 = (u32)(v3 | 0x8u);
        u64 v4 = self->mUnk20;
        At<u32>(loc98, 0x1C8) = t0;
        u64 r2 = Fn_FindEntity53E2F0(v4, a1);
        f32 m25;
        f32 m26;
        f32 m24;
        if (r2 == 0) {
            m25 = 0.0f;  // cold
            m26 = 0.0f;  // cold
            m24 = 0.0f;  // cold
        } else {
            u64 v5 = At<u64>(a1, 0x6F02B8);
            f32 m19;
            f32 m20;
            f32 m18;
            if (v5 == 0) {
                m19 = 0.0f;  // cold
                m20 = 0.0f;  // cold
                m18 = 0.0f;  // cold
            } else {
                u32 v6 = At<u32>((void*)r2, 0x140);
                f32 m13;
                f32 m14;
                f32 m12;
                f32 m7;
                f32 m8;
                f32 m6;
                u32* rec0 = FindRecord((RecordTable*)v5, v6);
                if (!rec0) {
                    m7 = 0.0f;  // cold
                    m8 = 0.0f;  // cold
                    m6 = 0.0f;  // cold
                } else {
                    f32 m1;
                    f32 m2;
                    f32 m0;
                    u64 v7 = (u64)rec0;
                    f32 v9 = At<f32>((void*)v7, 0x84);
                    f32 v10 = At<f32>((void*)v7, 0x88);
                    f32 v11 = At<f32>((void*)v7, 0x8C);
                    At<u32>(loc0, 0x4) = 0x0;
                    At<f32>(loc0, 0x0) = v9;
                    At<f32>(loc0, 0x8) = v11;
                    Floats3f r3 = Fn_SafeNormalized((loc0 + 0x0));
                    f32 t3 = -(r3.f0);
                    At<u32>(loc0, 0x4) = 0x3F800000;
                    At<u8>(loc98, 0x13C) = 0x0;
                    At<f32>(loc0, 0x0) = t3;
                    f32 t4 = -(r3.f2);
                    At<f32>(loc0, 0x8) = t4;
                    Fn_710071ACFC((loc98 + 0x140), 0x3, (loc0 + 0x0), (loc98 + 0x138));
                    Fn_DirtyVecHolder53E3D4_SetVec((u8*)v7 + 0x10, G_71013BFA7C);
                    m1 = v9;
                    m2 = v10;
                    m0 = v11;
                    m7 = m1;
                    m8 = m2;
                    m6 = m0;
                }
                m13 = m7;
                m14 = m8;
                m12 = m6;
                m19 = m13;
                m20 = m14;
                m18 = m12;
            }
            Fn_71008E2BE8(self, a1);
            m25 = m19;
            m26 = m20;
            m24 = m18;
        }
        u64 v12 = self->mUnk20;
        u32 v13 = self->mUnkD28;
        u64 t5 = (u64)((v12 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v12 + 0x18));
        u32 v14 = At<u32>((void*)t5, 0x0);
        _ZN12DamageSourceC2EjjPKjj((loc0 + 0x0), (u64)v13, (u64)v14, G_71013CE3C4, 0x0);
        new ((loc98 + 0x0)) Result(_ZN16CDamageComponent13ProcessDamageEP12StateContextRK12DamageSourceRK10DamageInfo(r0, a1, (loc0 + 0x0), (loc98 + 0x140)));
        _ZN12DamageResultD2Ev((loc98 + 0x0));
        u64 v15 = At<u64>(loc0, 0x80);
        Fn_Free(v15);
        Fn_71006DF78C(self, a1, 0x0);
        self->mUnkCF0 = 0x0;
        At<u64>(self, 0xCE4) = 0x0;
        self->mUnkCF8 = 0x0;
        self->mUnkD00 = 0x0;
        u64 r12 = Fn_b5_Object301C94((loc98 + 0x140));
        m31 = m25;
        m32 = m26;
        m30 = m24;
        m33 = r12;
    }
    return {m31, m32, m30};
}
