// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
void _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj") NOCAPTURE;
void _Z12DamageEntityP11EntityWorldPKv12EntityHandleRK12DamageSourceRK10DamageInfo(u64, void*, u64, void*, void*) __asm__("_Z12DamageEntityP11EntityWorldPKv12EntityHandleRK12DamageSourceRK10DamageInfo") NOCAPTURE;
u64 Fn_71005C0A64(u64, f32) __asm__("Fn_71005C0A64");
void Fn_71007EC180(void*, void*) __asm__("Fn_71007EC180") NOCAPTURE;
void _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists(void*, f32, s32, s32, void*, void*, void*) __asm__("_ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists") NOCAPTURE;
u64 Fn_CastEntity5C0A88(u64) __asm__("_Z16CastEntity5C0A88P10EntityBase");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev") NOCAPTURE;

struct Obj5C091C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x84];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x57C];
    f32 mUnk634;  // 0x634
};

u64 Fn_71005C091C(Obj5C091C* self, u64 a1) __asm__("Fn_71005C091C");

// 0x71005C091C
u64 Fn_71005C091C(Obj5C091C* self, u64 a1) {
    alignas(8) u8 loc8[0x648];
    u32 v0 = self->mUnkB4;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity5C0A88(m6);
    u64 m19;
    if (r0 == 0) {
        m19 = r0;
    } else {
        u64 v4 = self->mUnk20;
        f32 v5 = self->mUnk634;
        u64 v6 = At<u64>((void*)v4, 0x38);
        f32 v7 = At<f32>((void*)v6, 0x40);
        f32 t4 = v5 - v7;
        u64 r1 = Fn_71005C0A64(r0, t4);
        u64 m12;
        if ((((u32)r1 >> 0) & 1) != 0) {
            u64 v8 = At<u64>((void*)r0, 0x30);  // cold
            Fn_71007EC180((loc8 + 0x540), (u8*)v8 + 0x8);  // cold
            u32 v9 = self->mUnkAC;  // cold
            u32 v10 = self->mUnk18;  // cold
            u64 r3 = Fn_ParamUserUnk18(self);  // cold
            u32 v11 = At<u32>((void*)r3, 0x0);  // cold
            _ZN12DamageSourceC2EjjPKjj((loc8 + 0x4A8), (u64)v10, (u64)v11, G_71013CE3C4, 0x0);  // cold
            _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists((loc8 + 0x0), 1.0f, 0x5, 0xA, G_71013CFD4C, G_71013CB294, (loc8 + 0x540));  // cold
            _Z12DamageEntityP11EntityWorldPKv12EntityHandleRK12DamageSourceRK10DamageInfo(a1, self, (u64)v9, (loc8 + 0x4A8), (loc8 + 0x0));  // cold
            Fn_b5_Object301C94((loc8 + 0x0));  // cold
            u64 v12 = At<u64>(loc8, 0x528);  // cold
            Fn_Free(v12);  // cold
            u64 v13 = At<u64>(loc8, 0x620);  // cold
            Fn_Free(v13);  // cold
            u64 v14 = At<u64>(loc8, 0x5D8);  // cold
            u64 r10 = Fn_Free(v14);  // cold
            m12 = r10;  // cold
        } else {
            m12 = r1;
        }
        m19 = m12;
    }
    return m19;
}
