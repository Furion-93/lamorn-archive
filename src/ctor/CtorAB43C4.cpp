// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101AACF6C[] __asm__("g_7101AACF6C") __attribute__((aligned(4)));
extern u8 G_7101AACF70[] __asm__("g_7101AACF70") __attribute__((aligned(8)));
void Fn_710095B744(void*, u64, u64) __asm__("Fn_710095B744");
void Fn_7100AB4300(u64, u64, void*, u64) __asm__("Fn_7100AB4300");
void Fn_7100AB47E0(void*, u64, u64, u64) __asm__("Fn_7100AB47E0");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_SendFixedMsg6DB15C(u64, u64, u64, u64, u64) __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");
void Fn_SetHandleFlag(u64, u64, u32) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");

struct ObjAB43C4 {
    u8 mPad0[0x23C];
    f32 mUnk23C;  // 0x23C
    u8 mPad240[0x29];
    u8 mUnk269;  // 0x269
    u8 mPad26A[0x206];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x1B4];
    u32 mUnk628;  // 0x628
};

void InitAB43C4(ObjAB43C4* self, u64 a1, u8* a2, u8* a3);

// 0x7100AB43C4
void InitAB43C4(ObjAB43C4* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk628;
    At<u64>(frame, 0x8) = a1;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = (u64)(s32)self->mUnk470;
    if ((u32)v4 == 0) {
        u64 v5 = At<u64>(frame, 0x8);  // cold
        Fn_710095B744(self, v5, 0x1);  // cold
        u32 v6 = At<u32>(G_7101AACF6C, 0);  // cold
        Fn_CEntityComponent_SendState(self, (u64)v6, v5);  // cold
        u32 v7 = At<u32>(self, 0x664);  // cold
        u32 t3 = (u32)(((u32)(v7 & 0x70u) == 0) ? 0x20u : 0x40u);  // cold
        u32 t4 = (u32)(t3 | v7);  // cold
        At<u32>(self, 0x664) = t4;  // cold
    } else {
        u64 v8 = At<u64>((void*)v1, 0x2E8);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        u64 t5 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u);
        u64 m8;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 t6 = (u64)((u64)(u64)self + l1);
            u32 v11 = At<u32>(a2, 0x0);
            u32 v12 = At<u32>((void*)t6, 0x4CC);
            u64 m5;
            if (v11 == v12) {
                u32 v13 = (u32)At<u8>(a3, 0x8);
                u64 t7 = (u64)(t6 + 0x478ull);
                At<u32>((void*)t6, 0x4D4) = v13;
                u32 m2;
                u64 m3;
                if (v13 == 0) {
                    m2 = 0x0;
                    m3 = l0;
                } else {
                    u32 v14 = At<u32>(self, 0x664);
                    u32 t8 = (u32)(((u32)(v14 & 0x8u) == 0) ? 1 : 0);
                    u32 m0;
                    if (((v14 >> 3) & 1) != 0) {
                        u64 v15 = At<u64>(frame, 0x8);
                        u32 v16 = At<u32>(G_7101AACF70, 0);
                        Fn_7100AB47E0(self, v15, (u64)v16, t7);
                        f32 v17 = self->mUnk23C;
                        u32 v18 = (u32)self->mUnk269;
                        u32 t9 = (u32)(((v17 > 0.0f) ? v18 != 0x0u : 0) ? 1 : 0);
                        m0 = t9;
                    } else {
                        m0 = 0x0;
                    }
                    u32 v19 = (u32)At<u8>((void*)t6, 0x4B4);
                    u32 t10 = (u32)((u32)l0 + 0x1u);
                    if (!(v19 == 0)) {
                        u32 v20 = At<u32>((void*)t6, 0x4B0);
                        Fn_SendFixedMsg6DB15C(v10, (u64)v20, (u64)m0, 0x0, 0x0);
                    }
                    m2 = t8;
                    m3 = (u64)t10;
                }
                u32 v21 = (u32)At<u8>(self, 0x665);
                if (((v21 >> 2) & 1) != 0) {
                    u32 t11 = (u32)(m2 ^ 0x1u);
                    Fn_7100AB4300(t7, v10, (u8*)self + 0x60, (u64)t11);
                }
                u32 v22 = At<u32>((void*)t6, 0x4DC);
                Fn_SetHandleFlag(v10, (u64)v22, (u64)m2);
                m5 = m3;
            } else {
                u32 v23 = At<u32>((void*)t6, 0x4D4);
                u32 t12 = (u32)((v23 == 0x1u) ? (u32)l0 + 1 : (u32)l0);
                m5 = (u64)t12;
            }
            if (t5 != (u64)((u64)l1 + 0x68)) {
                u64 nl0 = m5;
                u64 nl1 = (u64)((u64)l1 + 0x68);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m8 = m5;
                break;
            }
        }
        u32 v24 = self->mUnk470;
        if ((u32)m8 == v24) {
            u64 v25 = At<u64>(frame, 0x8);  // cold
            Fn_710095B744(self, v25, 0x1);  // cold
            u32 v26 = At<u32>(G_7101AACF6C, 0);  // cold
            Fn_CEntityComponent_SendState(self, (u64)v26, v25);  // cold
            u32 v27 = At<u32>(self, 0x664);  // cold
            u32 t13 = (u32)(((u32)(v27 & 0x70u) == 0) ? 0x20u : 0x40u);  // cold
            u32 t14 = (u32)(t13 | v27);  // cold
            At<u32>(self, 0x664) = t14;  // cold
        }
    }
}
