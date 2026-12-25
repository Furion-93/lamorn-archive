// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101782D70[] __asm__("g_7101782D70");
extern u8 G_7101785A18[] __asm__("g_7101785A18");
extern u8 G_7101831000[] __asm__("g_7101831000");
extern u8 G_7101831E84[] __asm__("g_7101831E84");
void Fn_710006B5D0(void*, void*, u64, u64, void*, u64, u32, u32) __asm__("Fn_710006B5D0");
void Fn_710006D9DC(void*, void*) __asm__("Fn_710006D9DC");
u64 Fn_710007A420(u64, void*) __asm__("Fn_710007A420");
void Fn_71000E2C9C(void*, void*, void*, void*) __asm__("Fn_71000E2C9C");
u64 Fn_71001DBE74(void*, void*, void*, u64) __asm__("Fn_71001DBE74");
void Fn_71001DC9D4(void*, void*, void*) __asm__("Fn_71001DC9D4");
Pair2 Fn_71002B78CC(void*, void*, void*) __asm__("Fn_71002B78CC");
Pair2 Fn_710041F7B0(void*, u64, u32) __asm__("Fn_710041F7B0");
Pair2 Fn_Init1DBD4C(void*, void*, void*) __asm__("_Z10Init1DBD4CP9Obj1DBD4CPhS1_");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1DB8EC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x32C];
    f32 mUnk334;  // 0x334
    u8 mUnk338;  // 0x338
    u8 mPad339[0x13];
    u32 mUnk34C;  // 0x34C
    u8 mPad350[0x8];
    u64 mUnk358;  // 0x358
    u8 mPad360[0x30];
    u16 mUnk390;  // 0x390
    u8 mUnk392;  // 0x392
    u8 mUnk393;  // 0x393
    u8 mPad394[0x54];
    u64 mUnk3E8;  // 0x3E8
};

u64 Init1DB8EC(Obj1DB8EC* self, u8* a1, u8* a2, u8* a3);

// 0x71001DB8EC
u64 Init1DB8EC(Obj1DB8EC* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 frame[0x878];
    u8* F = frame - 0x20;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x3B0);
    u32 v1 = (u32)self->mUnk338;
    At<u8>(F, 0x890) = 0x0;
    if (v1 != 0) {
        f32 v2 = self->mUnk334;
        if (!(v2 == 0.0f)) {
            Fn_71000E2C9C((F + 0x848), a2, (u8*)self + 0x38, (u8*)self + 0x334);
        }
    }
    u32 v3 = (u32)At<u8>(G_7101831E84, 0);
    void* m35;
    u64 m36;
    if (v3 == 0) {
        m35 = a2;
        m36 = 0x0;
    } else {
        u32 v4 = (u32)At<u8>(a2, 0xC);
        u32 m34;
        if (v4 == 0x1u) {
            m34 = 0x1;
        } else {
            At<u8>(a2, 0xC) = 0x1;
            At<u8>(a2, 0x5A4) = 0x1;
            m34 = v4;
        }
        m35 = a2;
        m36 = (u64)m34;
    }
    u64 v5 = At<u64>(a3, 0x18);
    u64 v6 = At<u64>(a3, 0x20);
    u64 v7 = self->mUnk358;
    Fn_710006B5D0((F + 0x330), a3, v5, v6, (u8*)self + 0x218, v7, 0x1, 0x0);
    Pair2 p2 = Fn_Init1DBD4C(self, (F + 0x330), a3);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v8 = self->mUnk34C;
    u64 m50;
    if (v8 == 0x402u) {
        m50 = y2;
    } else {
        u64 v9 = self->mUnk358;
        u64 m43;
        if (v9 != 0) {
            u32 t0 = (u32)((v8 < 0x400u) ? v8 : 0x0u);
            Pair2 p3 = Fn_710041F7B0(m35, v9, (u64)t0);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            m43 = y3;
        } else {
            m43 = v9;
        }
        m50 = m43;
    }
    u64 v10 = self->mUnk3E8;
    u64 t1 = (u64)((u64)(u64)self + (v0 << 2));
    u64 m60;
    if (!(v10 != 0)) {
        goto tail0;
    }
    {
        u32 v11 = At<u32>((void*)v10, 0x8);
        if (v11 != 0x3u) {
            goto tail0;
        }
        u32 v12 = At<u32>((void*)v10, 0xC);
        u32 v13 = At<u32>(a1, 0xB8);
        if (v12 >= v13) {
            goto tail0;
        }
        u64 v14 = At<u64>(a1, 0xC0);
        u64 t2 = (u64)((u64)v12 << 4);
        u64 t3 = (u64)((u8*)v14) + t2;
        u64 v15 = At<u64>((void*)t3, 0x0);
        if (v15 == 0) {
            goto tail0;
        }
        At<u8>(F, 0x328) = 0x1;
        Pair2 p4 = Fn_71002B78CC((F + 0x260), (F + 0x338), (u8*)v15 + 0x38);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m60 = y4;
        goto tail1;
    }
    tail0:;
    {
        At<u8>(F, 0x328) = 0x0;
        m60 = m50;
    }
    tail1:;
    u64 t4 = (u64)(t1 + 0x3D0ull);
    u64 m69;
    if (v3 == 0) {
        m69 = m60;
    } else {
        At<u8>(F, 0x844) = 0x1;
        Pair2 p5 = Fn_memcpy((F + 0x814), (u64)((u64)self + 0x394), 0x30);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        m69 = y5;
    }
    u64 v16 = self->mUnk00;
    At<u8>(F, 0x258) = 0x0;
    u64 v17 = At<u64>((void*)v16, 0xE0);
    u64 r6 = ((u64 (*)(void*, u64))v17)(self, m69);
    u32 v18 = (u32)self->mUnk393;
    if (v18 == 0) {
        goto tail2;
    }
    {
        u32 v19 = (u32)At<u8>((void*)m35, 0xA50);
        if (v19 == 0) {
            goto tail2;
        }
        u64 v20 = self->mUnk00;
        u64 v21 = At<u64>((void*)v20, 0xD8);
        u64 r7 = ((u64 (*)(void*))v21)(self);
        if (!((((u32)r7 >> 0) & 1) != 0)) {
            goto tail2;
        }
        Fn_memcpy((F + 0x24), (u64)((u64)m35 + 0x9B0), 0x38);
        u32 v22 = At<u32>((void*)m35, 0x9EC);
        u64 t5 = (u64)(s32)v22;
        u32 v23 = At<u32>((void*)m35, 0x9E8);
        At<u32>(F, 0x5C) = v23;
        At<u32>(F, 0x60) = v22;
        if (!(v22 == 0)) {
            u64 t6 = (u64)(t5 + (t5 << 1));
            u64 t7 = (u64)(t6 << 4);
            Fn_memcpy((F + 0x64), (u64)((u64)m35 + 0x9F0), t7);
        }
        u32 v24 = (u32)At<u16>((void*)m35, 0xA50);
        u32 v25 = At<u32>((void*)m35, 0xA54);
        At<u16>(F, 0xC4) = (u16)v24;
        u64 t8 = (u64)(s32)v25;
        At<u32>(F, 0xC8) = v25;
        if (v25 != 0) {
            u64 v26 = t8;
            u64 t9 = (u64)(v26 << 4);
            Fn_memcpy((F + 0xCC), (u64)((u64)m35 + 0xA58), t9);
        }
        Fn_memcpy((F + 0x10C), (u64)((u64)m35 + 0xA98), 0x2C);
        u32 v27 = At<u32>(F, 0x24);
        At<u64>(F, 0x44) = 0x100000001;
        u32 v28 = (u32)self->mUnk390;
        At<u64>(F, 0x4C) = 0x2;
        u64 v29 = (u64)((u8*)m35 + 0x9B0);
        At<u32>(F, 0x54) = 0x0;
        At<void*>(F, 0x138) = m35;
        u32 t10 = (u32)(v27 | 0x810u);
        At<u16>(F, 0x58) = (u16)v28;
        u32 v30 = (u32)self->mUnk392;
        At<u32>(F, 0x24) = t10;
        At<u8>(F, 0x5A) = (u8)v30;
        At<u8>(F, 0x258) = 0x1;
        Fn_memcpy((F + 0x140), v29, 0x38);
        u32 v31 = v23;
        At<u32>(F, 0x17C) = v22;
        At<u32>(F, 0x178) = v31;
        if (!(v22 == 0)) {
            u64 v32 = t5;
            u64 t11 = (u64)(v32 + (v32 << 1));
            u64 t12 = (u64)(t11 << 4);
            Fn_memcpy((F + 0x180), (u64)((u64)m35 + 0x9F0), t12);
        }
        u32 v33 = v24;
        At<u32>(F, 0x1E4) = v25;
        At<u16>(F, 0x1E0) = (u16)v33;
        if (v25 != 0) {
            u64 v34 = t8;
            u64 t13 = (u64)(v34 << 4);
            Fn_memcpy((F + 0x1E8), (u64)((u64)m35 + 0xA58), t13);
        }
        Fn_memcpy((F + 0x228), (u64)((u64)m35 + 0xA98), 0x2C);
        Fn_RenderDrawContext_ApplyStates(m35, (F + 0x24));
        goto tail4;
    }
    tail2:;
    {
        if ((u32)((u32)r6 & 0xFFu) != 0) {
            Fn_710006D9DC((F + 0x24), (u8*)m35 + 0x9B0);
            u32 v35 = At<u32>(F, 0x24);
            At<u16>(F, 0x58) = 0x0;
            At<u8>(F, 0x5A) = (u8)(u32)r6;
            At<u64>(F, 0x44) = 0x100000001;
            At<u64>(F, 0x4C) = 0x2;
            u32 t14 = (u32)(v35 | 0x810u);
            At<u32>(F, 0x54) = 0x0;
            At<u32>(F, 0x24) = t14;
            Fn_71001DC9D4((F + 0x138), m35, (F + 0x24));
        }
    }
    tail4:;
    u64 r19 = Fn_71001DBE74((u8*)self + 0x50, m35, (F + 0x330), t4);
    u32 v36 = (u32)At<u8>(F, 0x258);
    u64 m129;
    if (v36 != 0) {
        u64 v37 = At<u64>(F, 0x138);
        u64 r20 = Fn_RenderDrawContext_SetStates(v37, (F + 0x140));
        m129 = r20;
    } else {
        m129 = r19;
    }
    u32 v38 = (u32)At<u8>(F, 0x328);
    u64 m147;
    if (v38 != 0) {
        At<void*>(F, 0x288) = G_7101785A18;
        At<void*>(F, 0x2A8) = (G_7101782D70 + 0x10);
        u64 v39 = At<u64>(F, 0x2C0);
        u32 m133;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m133 = t16;
        u64 m138;
        if ((s32)m133 > (s32)0x0u) {
            m138 = m129;
        } else {
            u64 v40 = At<u64>(F, 0x2C0);
            u64 v41 = At<u64>((void*)v40, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x8);
            u64 r21 = ((u64 (*)(u64))v42)(v40);
            m138 = r21;
        }
        m147 = m138;
    } else {
        m147 = m129;
    }
    if (!(v3 == 0)) {
        u32 v43 = (u32)At<u8>((void*)m35, 0xC);
        if (!(v43 == (u32)(u8)(u32)m36)) {
            u64 t19 = (u64)(s8)(u32)m36;
            At<u8>((void*)m35, 0xC) = (u8)(u32)m36;
            u64 t20 = (u64)((u64)(u64)m35 + (u64)(s64)(s32)(u32)t19 * (u64)(s64)(s32)0x2CCu);
            At<u8>((void*)t20, 0x2D8) = 0x1;
        }
    }
    u32 v44 = (u32)At<u8>(F, 0x890);
    u64 m160;
    if (v44 != 0) {
        u64 v45 = At<u64>(F, 0x848);
        u64 v46 = (u64)(s8)At<u8>((void*)v45, 0xC);
        u64 t21 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x2CCu);
        u64 t22 = (u64)(t21 + 0x10ull);
        u64 r22 = Fn_710007A420(t22, (F + 0x850));
        m160 = r22;
    } else {
        m160 = m147;
    }
    return m160;
}
