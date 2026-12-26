// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101AACF6C[] __asm__("g_7101AACF6C") __attribute__((aligned(4)));
extern u8 G_7101AACF70[] __asm__("g_7101AACF70") __attribute__((aligned(8)));
void Fn_710095B744(void*, u64, u64) __asm__("Fn_710095B744");
void Fn_7100AB4300(u64, u64, void*, u64) __asm__("Fn_7100AB4300");
void Fn_7100AB47E0(void*, u64, u64, u64) __asm__("Fn_7100AB47E0");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void SendFixedMsg6DB15C(u64, u64, u64, u64, u64) __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");
void SetHandleFlag(u64, u64, u32) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");

struct ObjAB43C4 {
    u8 mPad00[0x23C];
    f32 mUnk23C;  // 0x23C
    u8 mPad240[0x29];
    u8 mUnk269;  // 0x269
    u8 mPad26A[0x206];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x1B4];
    u32 mUnk628;  // 0x628
    u8 mPad62C[0x38];
    u32 mUnk664;  // 0x664
};

void InitAB43C4(ObjAB43C4* self, u64 a1, u8* a2, u8* a3);

// 0x7100AB43C4
void InitAB43C4(ObjAB43C4* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk628;
    At<u64>(frame, 0x8) = a1;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    u8* v2 = At<u8*>((void*)v1, 0);
    ((void (*)(u64))At<u64>(v2, 0x10))(v1);
    u64 v4 = (u64)(s32)self->mUnk470;
    if ((u32)v4 == 0) {
        u64 v5 = At<u64>(frame, 0x8);  // cold
        Fn_710095B744(self, v5, 1);  // cold
        u32 v6 = At<u32>(G_7101AACF6C, 0);  // cold
        CEntityComponent_SendState(self, (u64)v6, v5);  // cold
        u32 v7 = self->mUnk664;  // cold
        u32 t3 = (u32)(((u32)(v7 & 0x70u) == 0) ? 0x20u : 0x40u);  // cold
        u32 t4 = (u32)(t3 | v7);  // cold
        self->mUnk664 = t4;  // cold
    } else {
        u64 v10 = At<u64>(At<u8*>(At<u8*>((void*)v1, 0x2E8), 0), 0x8);
        u64 t5 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x68u);
        u64 m8;
        u64 l0 = 0;
        u64 l1 = 0;
        for (;;) {
            u64 t6 = (u64)((u64)self + l1);
            u32 v11 = At<u32>(a2, 0);
            u32 v12 = At<u32>((void*)t6, 0x4CC);
            u64 m5;
            if (v11 == v12) {
                u32 v13 = (u32)At<u8>(a3, 0x8);
                u64 t7 = t6 + 0x478ull;
                At<u32>((void*)t6, 0x4D4) = v13;
                u32 m2;
                u64 m3;
                if (v13 == 0) {
                    m2 = 0;
                    m3 = l0;
                } else {
                    u32 v14 = self->mUnk664;
                    u32 t8 = (u32)(((u32)(v14 & 8) == 0) ? 1 : 0);
                    u32 m0;
                    if (((v14 >> 3) & 1) != 0) {
                        Fn_7100AB47E0(self, At<u64>(frame, 0x8), (u64)At<u32>(G_7101AACF70, 0), t7);
                        u32 v18 = (u32)self->mUnk269;
                        u32 t9 = (u32)(((self->mUnk23C > 0.0f) ? v18 != 0 : 0) ? 1 : 0);
                        m0 = t9;
                    } else {
                        m0 = 0;
                    }
                    u32 v19 = (u32)At<u8>((void*)t6, 0x4B4);
                    u32 t10 = (u32)((u32)l0 + 1);
                    if (v19 != 0) {
                        SendFixedMsg6DB15C(v10, (u64)At<u32>((void*)t6, 0x4B0), (u64)m0, 0, 0);
                    }
                    m2 = t8;
                    m3 = (u64)t10;
                }
                if (((((u32)At<u8>(self, 0x665)) >> 2) & 1) != 0) {
                    u32 t11 = (u32)(m2 ^ 1);
                    Fn_7100AB4300(t7, v10, (u8*)self + 0x60, (u64)t11);
                }
                u32 v22 = At<u32>((void*)t6, 0x4DC);
                SetHandleFlag(v10, (u64)v22, (u64)m2);
                m5 = m3;
            } else {
                u32 t12 = (u32)((At<u32>((void*)t6, 0x4D4) == 1) ? (u32)l0 + 1 : (u32)l0);
                m5 = (u64)t12;
            }
            if (t5 != (u64)((u64)l1 + 0x68)) {
                l0 = m5;
                l1 = (u64)((u64)l1 + 0x68);
                continue;
            }
            m8 = m5;
            break;
        }
        u32 v24 = self->mUnk470;
        if ((u32)m8 == v24) {
            u64 v25 = At<u64>(frame, 0x8);  // cold
            Fn_710095B744(self, v25, 1);  // cold
            u32 v26 = At<u32>(G_7101AACF6C, 0);  // cold
            CEntityComponent_SendState(self, (u64)v26, v25);  // cold
            u32 v27 = self->mUnk664;  // cold
            u32 t13 = (u32)(((u32)(v27 & 0x70u) == 0) ? 0x20u : 0x40u);  // cold
            u32 t14 = (u32)(t13 | v27);  // cold
            self->mUnk664 = t14;  // cold
        }
    }
}
