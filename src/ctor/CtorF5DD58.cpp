// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100301C94[] __asm__("g_7100301C94");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018EEA18[] __asm__("g_71018EEA18");
extern u8 G_71018EEEC0[] __asm__("g_71018EEEC0");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
void Fn_710026D69C(u64, void*) __asm__("Fn_710026D69C");
u64 Fn_710026D6C8(void*) __asm__("_ZN7HitHalfD2Ev");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
u64 Fn_71007372D4(u64) __asm__("Fn_71007372D4");
void Fn_710078235C(void*, u64, void*, void*, void*, u64, f32, f32, f32) __asm__("Fn_710078235C");
u64 Fn_7100791E20() __asm__("Fn_7100791E20");
void _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists(void*, u64, u64, u64, void*, void*, f32) __asm__("_ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists");
void Fn_7100BF82F4(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100BF82F4");
void Fn_7100F5E0BC(void*, void*, u64) __asm__("Fn_7100F5E0BC");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init34A008(void*, void*) __asm__("_ZN9HitDamageC2ERK10DamageInfo");
void Fn_Invoke69D91C(void*, u64) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_b5_Object349F3C(void*) __asm__("_ZN2b512Object349F3CD2Ev");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjF5DD58 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xEC4];
    u32 mUnkEEC;  // 0xEEC
    u8 mPadEF0[0x4];
    u32 mUnkEF4;  // 0xEF4
};

u64 Fn_7100F5DD58(ObjF5DD58* self, u64 a1, u64 a2) __asm__("Fn_7100F5DD58");

// 0x7100F5DD58
u64 Fn_7100F5DD58(ObjF5DD58* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x1EB8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE860F513u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        At<u32>(self, 0xED4) = 0x0;
        Fn_CEntityComponent_SendState(self, 0x670C316F, a1);
        Fn_Invoke69D91C((u8*)self + 0x3C0, a1);
    } else {
        u8 t8 = __atomic_load_n((u8*)(G_71018EEEC0), __ATOMIC_ACQUIRE);
        if ((((u32)t8 >> 0) & 1) == 0) {
            u64 r2 = Fn___cxa_guard_acquire(G_71018EEEC0);  // warm 10
            if (!((u32)r2 == 0)) {  // warm 10
                f32 v7 = At<f32>(self, 0xED4);
                u64 r3 = Fn_7100791E20();
                Fn_memset((loc8 + 0x1060), 0x0, 0xF8);
                At<void*>(loc8, 0x1100) = (loc8 + 0x106C);
                At<u64>(loc8, 0x1138) = 0x0;
                At<u64>(loc8, 0x1140) = 0x0;
                At<void*>(loc8, 0x1148) = (loc8 + 0x1114);
                At<u64>(loc8, 0x1158) = 0x0;
                At<u64>(loc8, 0x1160) = 0x0;
                _ZN10DamageInfoC2EfiiRK15GameVariableRefS2_RK11DamageLists(G_71018EEA18, 0x5, 0x0, r3, G_71013CB294, (loc8 + 0x1060), v7);
                u64 v8 = At<u64>(loc8, 0x1140);
                Fn_Free(v8);
                u64 v9 = At<u64>(loc8, 0x10F8);
                Fn_Free(v9);
                Fn_7100015B50(G_7100301C94, G_71018EEA18, G_71017725E0);
                Fn___cxa_guard_release(G_71018EEEC0);
            }
        }
        u64 r10 = Fn_ParamUserUnk18(self);
        u32 v10 = At<u32>((void*)r10, 0x0);
        u64 r11 = Fn_ParamUserUnk18(self);
        u32 v11 = At<u32>((void*)r11, 0x0);
        _ZN12DamageSourceC2EjjPKjj((loc8 + 0x0), (u64)v10, (u64)v11, G_71013CE3C4, 0x0);
        u64 r13 = Fn_ParamUserUnk18(self);
        f32 v12 = At<f32>(self, 0xED4);
        u32 v13 = At<u32>((void*)r13, 0x0);
        Fn_memset((loc8 + 0x4A8), 0x0, 0xF8);
        At<void*>(loc8, 0x548) = (loc8 + 0x4B4);
        At<u64>(loc8, 0x580) = 0x0;
        At<u64>(loc8, 0x588) = 0x0;
        At<void*>(loc8, 0x590) = (loc8 + 0x55C);
        At<u64>(loc8, 0x5A0) = 0x0;
        At<u64>(loc8, 0x5A8) = 0x0;
        Fn_7100BF82F4((loc8 + 0x1060), (u64)v13, (loc8 + 0x4A8), v12, v12, v12, v12);
        f32 v14 = At<f32>(self, 0xED4);
        Fn_710078235C(self, a1, (loc8 + 0x0), G_71018EEA18, (loc8 + 0x1060), a2, 0.0f, v14, 0.0f);
        u64 v15 = At<u64>(loc8, 0x1168);
        Fn_Free(v15);
        u64 v16 = At<u64>(loc8, 0x1120);
        Fn_Free(v16);
        u64 v17 = At<u64>(loc8, 0x588);
        Fn_Free(v17);
        u64 v18 = At<u64>(loc8, 0x540);
        Fn_Free(v18);
        u64 v19 = At<u64>(loc8, 0x80);
        Fn_Free(v19);
    }
    self->mUnkEF4 = 0x4;
    u32 v20 = self->mUnkEEC;
    u64 m39;
    u64 m36;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v20);
    if (!ent0) {
        m36 = 0x0;
    } else {
        u64 m34;
        u64 m33;
        u64 v21 = (u64)ent0;
        m33 = v21;
        m34 = m33;
        m36 = m34;
    }
    m39 = m36;
    u64 r22 = Fn_71007372D4(m39);
    u64 m45;
    if (r22 == 0) {
        m45 = r22;
    } else {
        _ZN10DamageInfoC2Ev((loc8 + 0x0));
        Fn_Init34A008((loc8 + 0x4A8), (loc8 + 0x0));
        Fn_7100F5E0BC((loc8 + 0x1060), (loc8 + 0x4A8), 0x0);
        Fn_b5_Object349F3C((loc8 + 0x4A8));
        Fn_b5_Object301C94((loc8 + 0x0));
        Fn_710026D69C(r22, (loc8 + 0x1060));
        u64 r29 = Fn_710026D6C8((loc8 + 0x1060));
        m45 = r29;
    }
    return m45;
}
