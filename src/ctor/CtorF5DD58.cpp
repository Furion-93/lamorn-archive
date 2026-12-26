// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100301C94[] __asm__("g_7100301C94");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 kNoHandle[] __asm__("g_71013CE3C4");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_71018EEA18[] __asm__("g_71018EEA18");
extern u8 G_71018EEEC0[] __asm__("g_71018EEEC0");
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
void Fn_710026D69C(u64, void*) __asm__("Fn_710026D69C");
u64 DestroyHitHalf(void*) __asm__("_ZN7HitHalfD2Ev");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
u64 Fn_71007372D4(u64) __asm__("Fn_71007372D4");
void OnDamage(void*, u64, void*, void*, void*, u64, f32, f32, f32) __asm__("Fn_710078235C");
u64 GetDamageUnk0C() __asm__("Fn_7100791E20");
void _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists(void*, u64, u64, u64, void*, void*,
                                                                f32) __asm__("_ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists");
void Fn_7100BF82F4(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100BF82F4");
void Fn_7100F5E0BC(void*, void*, u64) __asm__("Fn_7100F5E0BC");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Free(u64) __asm__("_Z4FreePv");
void ConstructHitDamage(void*, void*) __asm__("_ZN9HitDamageC2ERK10DamageInfo");
void Invoke69D91C(void*, u64) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void DestroyObject349F3C(void*) __asm__("_ZN2b512Object349F3CD2Ev");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjF5DD58 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xEAC];
    u32 mUnkED4;  // 0xED4
    u8 mPadED8[0x14];
    u32 mUnkEEC;  // 0xEEC
    u8 mPadEF0[0x4];
    u32 mUnkEF4;  // 0xEF4
};

u64 Fn_7100F5DD58(ObjF5DD58* self, u64 a1, u64 a2) __asm__("Fn_7100F5DD58");

// 0x7100F5DD58
u64 Fn_7100F5DD58(ObjF5DD58* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x1EB8];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xE860F513u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    if ((u32)(At<u32>(m11, 0) + 1) == 0) {
        self->mUnkED4 = 0;
        CEntityComponent_SendState(self, 0x670C316F, a1);
        Invoke69D91C((u8*)self + 0x3C0, a1);
    } else {
        u8 t8 = __atomic_load_n((u8*)(G_71018EEEC0), __ATOMIC_ACQUIRE);
        if ((((u32)t8 >> 0) & 1) == 0) {
            u64 r2 = Fn___cxa_guard_acquire(G_71018EEEC0);  // warm 10
            if ((u32)r2 != 0) {  // warm 10
                f32 v7 = At<f32>(self, 0xED4);
                u64 r3 = GetDamageUnk0C();
                RawMemset(loc8 + 0x1060, 0, 0xF8);
                At<void*>(loc8, 0x1100) = (loc8 + 0x106C);
                At<u64>(loc8, 0x1138) = 0;
                At<u64>(loc8, 0x1140) = 0;
                At<void*>(loc8, 0x1148) = (loc8 + 0x1114);
                At<u64>(loc8, 0x1158) = 0;
                At<u64>(loc8, 0x1160) = 0;
                _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists(G_71018EEA18, 5, 0, r3, kNoRef, loc8 + 0x1060, v7);
                u64 v8 = At<u64>(loc8, 0x1140);
                Free(v8);
                Free(At<u64>(loc8, 0x10F8));
                RegisterExitHandler(G_7100301C94, G_71018EEA18, gDsoHandle);
                Fn___cxa_guard_release(G_71018EEEC0);
            }
        }
        u8* r10 = (u8*)ParamUserUnk18(self);
        u32 v10 = At<u32>(r10, 0);
        u8* r11 = (u8*)ParamUserUnk18(self);
        _ZN12DamageSourceC2EjjPKjj(loc8, (u64)v10, (u64)At<u32>(r11, 0), kNoHandle, 0);
        u8* r13 = (u8*)ParamUserUnk18(self);
        f32 v12 = At<f32>(self, 0xED4);
        u32 v13 = At<u32>(r13, 0);
        RawMemset(loc8 + 0x4A8, 0, 0xF8);
        At<void*>(loc8, 0x548) = (loc8 + 0x4B4);
        At<u64>(loc8, 0x580) = 0;
        At<u64>(loc8, 0x588) = 0;
        At<void*>(loc8, 0x590) = (loc8 + 0x55C);
        At<u64>(loc8, 0x5A0) = 0;
        At<u64>(loc8, 0x5A8) = 0;
        Fn_7100BF82F4(loc8 + 0x1060, (u64)v13, loc8 + 0x4A8, v12, v12, v12, v12);
        OnDamage(self, a1, loc8, G_71018EEA18, loc8 + 0x1060, a2, 0.0f, At<f32>(self, 0xED4), 0.0f);
        Free(At<u64>(loc8, 0x1168));
        u64 v16 = At<u64>(loc8, 0x1120);
        Free(v16);
        Free(At<u64>(loc8, 0x588));
        Free(At<u64>(loc8, 0x540));
        Free(At<u64>(loc8, 0x80));
    }
    self->mUnkEF4 = 4;
    u32 v20 = self->mUnkEEC;
    u64 m39;
    u64 m36;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v20);
    if (!ent0) {
        m36 = 0;
    } else {
        u64 m34;
        m34 = (u64)ent0;
        m36 = m34;
    }
    m39 = m36;
    u64 r22 = Fn_71007372D4(m39);
    u64 m45;
    if (r22 == 0) {
        m45 = r22;
    } else {
        _ZN10DamageInfoC2Ev(loc8);
        ConstructHitDamage(loc8 + 0x4A8, loc8);
        Fn_7100F5E0BC(loc8 + 0x1060, loc8 + 0x4A8, 0);
        DestroyObject349F3C(loc8 + 0x4A8);
        DestroyObject301C94(loc8);
        Fn_710026D69C(r22, loc8 + 0x1060);
        u64 r29 = DestroyHitHalf(loc8 + 0x1060);
        m45 = r29;
    }
    return m45;
}
