// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u32 G_71019EB804 __asm__("g_71019EB804");
u64 Fn_710075FE30(void*, u64) __asm__("Fn_710075FE30");
void Fn_71008203EC(u64, void*, u64) __asm__("Fn_71008203EC");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindComponent368B40(void*, void*, u64) __asm__("_Z19FindComponent368B40P11EntityWorldPKj");
u64 Fn_Init368C78(u64, void*) __asm__("_Z10Init368C78P9Obj368C78m");

struct Obj368A3C {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x2C4];
    u32 mUnk3A4;  // 0x3A4
    u8 mPad3A8[0x1C];
    u32 mUnk3C4;  // 0x3C4
    u8 mPad3C8[0x8];
    u32 mUnk3D0;  // 0x3D0
};

u64 Fn_7100368A3C(Obj368A3C* self, u8* a1) __asm__("Fn_7100368A3C");

// 0x7100368A3C
u64 Fn_7100368A3C(Obj368A3C* self, u8* a1) {
    u32 v0 = self->mUnk3C4;
    void* m6;
    if (v0 != 0) {
        u64 t0 = (u64)(a1) + 0x6F02E0ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        Fn_71008203EC(v1, a1, (u64)v0);
        self->mUnk3C4 = 0x0;
        m6 = a1;
    } else {
        m6 = a1;
    }
    u64 r1 = Fn_FindComponent368B40(m6, (u8*)self + 0xC8, 0x0);
    u64 m23;
    if (r1 != 0) {
        u64 r2 = Fn_Init368C78(r1, m6);
        u64 m17;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m17 = r2;
        } else {
            u32 v2 = At<u32>((void*)r1, 0x2B0);
            u32 t1 = (u32)(v2 - 0x4u);
            u64 m11;
            if (t1 < 0x3u) {
                m11 = r2;
            } else {
                u32 v3 = G_71019EB804;
                u64 r3 = Fn_CEntityComponent_SendState(self, (u64)v3, m6);
                m11 = r3;
            }
            m17 = m11;
        }
        m23 = m17;
    } else {
        m23 = r1;
    }
    u32 v4 = self->mUnk3D0;
    u32 t2 = (u32)(v4 - 0x1u);
    u64 m29;
    if (t2 <= 0x1u) {
        self->mUnk3D0 = 0x0;
        self->mUnk3A4 = 0x3DCCCCCD;
        u64 v5 = At<u64>((void*)m6, 0x10);
        u64 v6 = At<u64>((void*)v5, 0x8);
        u64 t3 = (u64)((u8*)v6) + 0x7F5D0ull;
        u64 v7 = At<u64>((void*)t3, 0x0);
        u64 r4 = Fn_710075FE30((u8*)v7 + 0x290, 0x3);
        m29 = r4;
    } else {
        m29 = m23;
    }
    self->mUnkC8 = 0xFFFFFFFF;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB294, 0x8);
    u32 v10 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0xCC) = v8;
    At<u64>(self, 0xD4) = v9;
    self->mUnkDC = v10;
    return m29;
}
