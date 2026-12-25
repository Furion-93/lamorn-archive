// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_7101787E38[] __asm__("g_7101787E38");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000FBD68(u64) __asm__("Fn_71000FBD68");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_Init2CFAC8(u64, u64, void*, u64) __asm__("_Z10Init2CFAC8P9Obj2CFAC8mmPh");
void Fn_ObjectBufferSet_D1Ev(u64) __asm__("_ZN15ObjectBufferSetD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2CF720 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x28];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x10];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u8 mUnk108;  // 0x108
    u8 mUnk109;  // 0x109
    u8 mPad10A[0x6];
    u64 mUnk110;  // 0x110
    u8 mUnk118;  // 0x118
    u8 mPad119[0x7];
    u64 mUnk120;  // 0x120
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u8 mPad148[0x20];
    u8 mUnk168;  // 0x168
    u8 mPad169[0xA7];
    u8 mUnk210;  // 0x210
    u8 mPad211[0x7];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u8 mUnk238;  // 0x238
    u8 mPad239[0x3];
    u32 mUnk23C;  // 0x23C
    u8 mPad240[0x43];
    u8 mUnk283;  // 0x283
    u8 mUnk284;  // 0x284
    u8 mPad285[0x27];
    u8 mUnk2AC;  // 0x2AC
};

void Fn_71002CF720(Obj2CF720* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_71002CF720");

// 0x71002CF720
void Fn_71002CF720(Obj2CF720* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = (u32)a2;
    self->mUnk34 = 0x0;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    u32 v2 = (u32)self->mUnk35;
    u32 t8 = (u32)(v2 & 0xF0u);
    self->mUnk35 = (u8)t8;
    ReleaseRefWarm1((void*)v1);
    self->mUnk00 = G_7101787E38;
    u64 v5 = At<u64>(a3, 0x18);
    self->mUnk38 = v5;
    self->mUnk40 = 0x0;
    Fn_memcpy((u8*)self + 0x48, G_71013C0168, 0x30);
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0xFFFFFFFF;
    self->mUnkA0 = 0x0;
    self->mUnk90 = 0xFFFFFFFF;
    self->mUnk98 = 0x0;
    u64 v6 = (u64)Got_7101822E08;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = v6;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkE8 = 0x0;
    self->mUnkFC = 0x0;
    self->mUnk100 = 0x0;
    u32 v7 = (u32)At<u8>(a3, 0x28);
    u32 t17 = (u32)(v7 & 0x1u);
    self->mUnk108 = (u8)t17;
    u32 v8 = At<u32>(a3, 0x24);
    self->mUnk109 = (u8)v8;
    Fn_AssetRef_C1ERKS_((u8*)self + 0x110, (u8*)a3 + 0x8);
    u64 v9 = At<u64>(a3, 0x18);
    self->mUnk120 = v9;
    u32 v10 = (u32)self->mUnk118;
    if (!(v10 != 0)) {
        u64 v11 = self->mUnk110;
        Fn_AcquireAsset(v11);
        self->mUnk118 = 0x1;
    }
    self->mUnk128 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk210 = 0x0;
    self->mUnk218 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk220 = v6;
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk23C = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    Fn_memcpy((u8*)self + 0x240, G_71013C2F14, 0x40);
    self->mUnk283 = 0x0;
    u64 v12 = At<u64>(a4, 0x0);
    u32 v13 = (u32)At<u8>((void*)v12, 0x3E);
    self->mUnk2AC = 0x0;
    self->mUnk284 = (u8)v13;
    u64 v14 = At<u64>(a4, 0x0);
    u64 m74;
    u64 m111;
    if (v14 == 0) {
        goto tail0;
    } else {
        u64 v15 = At<u64>((void*)v14, 0x48);
        u64 v16 = self->mUnk40;
        if (v16 == v15) {
            m74 = v15;
            goto tail1;
        } else {
            if (!(v16 == 0)) {
                u32 m37;
                u32 t23 = __atomic_sub_fetch((u32*)((u8*)v16), 0x1u, __ATOMIC_ACQ_REL);
                m37 = t23;
                if ((s32)m37 <= (s32)0x0u) {
                    Fn_71000FBD68(v16);  // cold
                    Fn_71000FBF14(v16);  // cold
                }
            }
            self->mUnk40 = v15;
            if (v15 == 0) {
                goto tail2;
            } else {
                __atomic_add_fetch((u32*)((u8*)v15), 0x1u, __ATOMIC_ACQ_REL);
                goto tail0;
            }
        }
    }
    tail0:;
    {
        u64 v17 = self->mUnk40;
        m74 = v17;
        goto tail1;
    }
    tail1:;
    {
        if (!(m74 != 0)) {
            goto tail2;
        }
        goto tail6;
    }
    tail2:;
    {
        u64 r7 = Fn_AllocGameMemory(0xF0, 0x1, 0xF, 0x0);  // warm 10
        At<u64>((void*)r7, 0x80) = 0x0;  // warm 10
        At<u32>((void*)r7, 0x0) = 0x0;  // warm 10
        At<u32>((void*)r7, 0x88) = 0x0;  // warm 10
        Fn_memset((u8*)r7 + 0x8, 0x0, 0x50);  // warm 10
        At<u64>((void*)r7, 0xB4) = 0x0;  // warm 10
        At<u64>((void*)r7, 0xBC) = 0x0;  // warm 10
        At<u64>((void*)r7, 0xC4) = 0x0;  // warm 10
        At<u64>((void*)r7, 0xCC) = 0x0;  // warm 10
        At<u64>((void*)r7, 0xD4) = 0x0;  // warm 10
        At<u32>((void*)r7, 0xDC) = 0x0;  // warm 10
        At<u8>((void*)r7, 0xE0) = 0x1;  // warm 10
        At<u32>((void*)r7, 0xE4) = 0x0;  // warm 10
        At<u16>((void*)r7, 0xE8) = 0x1;  // warm 10
        u64 v18 = self->mUnk40;  // warm 10
        if (!(v18 == r7)) {  // warm 10
            if (!(v18 == 0)) {  // warm 10
                u32 m87;  // warm 10
                u32 t31 = __atomic_sub_fetch((u32*)((u8*)v18), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m87 = t31;  // warm 10
                if ((s32)m87 <= (s32)0x0u) {  // warm 10
                    Fn_71000FBD68(v18);  // warm 10
                    Fn_71000FBF14(v18);  // warm 10
                }
            }
            m111 = r7;  // warm 10
            goto tail3;  // warm 10
        }
        goto tail6;  // warm 10
    }
    tail3:;
    {
        self->mUnk40 = m111;
        __atomic_add_fetch((u32*)((u8*)m111), 0x1u, __ATOMIC_ACQ_REL);
        goto tail6;
    }
    tail6:;
    u64 v19 = self->mUnk38;
    u32 v20 = (u32)self->mUnk128;
    u64 v21 = At<u64>((void*)v19, 0xF0);
    u32 v22 = (u32)At<u16>((void*)v21, 0x0);
    u32 v23 = At<u32>((void*)v21, 0x4);
    u32 t38 = (u32)((v20 & ~(u32)0x1) | ((v22 >> 9) & 0x1));
    self->mUnk128 = (u8)t38;
    if (v23 == 0) {
        u32 v24 = At<u32>((void*)v21, 0x20);  // cold
        if ((s32)v24 < (s32)0x1u) {  // cold
            goto tail7;  // cold
        } else {
            u64 r11 = Fn__ZnwmPKcPv(0x528, G_71013B3A56, 0x0);  // cold
            Fn_Init2CFAC8(r11, a1, self, v21);  // cold
            u64 v25 = self->mUnk100;  // cold
            if (v25 == r11) {  // cold
                goto tail7;  // cold
            } else {
                self->mUnk100 = r11;  // cold
                if (v25 == 0) {  // cold
                    goto tail7;  // cold
                } else {
                    Fn_ObjectBufferSet_D1Ev(v25);  // cold
                    u64 v26 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v27 = At<u64>(G_710182C348, 0);  // cold
                    u64 t39 = (u64)(v25 - v27);  // cold
                    u64 t40 = (u64)(t39 >> 17);  // cold
                    u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t42 = (u64)((u8*)v26) + t41;  // cold
                    u64 v28 = At<u64>((void*)t42, 0x0);  // cold
                    u64 v29 = At<u64>(G_710182C368, 0);  // cold
                    u64 t43 = (u64)((v28 == 0x0ull) ? v29 : v28);  // cold
                    if (t43 == 0) {  // cold
                        goto tail7;  // cold
                    } else {
                        u64 v30 = At<u64>((void*)t43, 0x0);  // cold
                        u64 v31 = At<u64>((void*)v30, 0x30);  // cold
                        ((u64 (*)(u64, u64, u64))v31)(t43, v25, v31);
                        return;  // cold
                    }
                }
            }
        }
    } else {
        goto tail7;
    }
    tail7:;
    {
        return;
    }
}
