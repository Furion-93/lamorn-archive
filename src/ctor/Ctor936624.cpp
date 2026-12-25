// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100596640[] __asm__("g_7100596640");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B8772[] __asm__("g_71013B8772");  // "RumbleCategories"
extern ENGINE_API u8 G_7101874D48[] __asm__("g_7101874D48") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void _ZN11DamageListsC2ERK10SmallArrayI15GameVariableRefLi32EEmm(void*, void*, u64, u64) __asm__("_ZN11DamageListsC2ERK10SmallArrayI15GameVariableRefLi32EEmm");
void Fn_7100264E58(void*, void*) __asm__("_ZN11DamageLists10MoveArraysERS_");
void Fn_7100274644(u64, void*, u32) __asm__("Fn_7100274644");
Result Fn_710068308C(void*, void*) __asm__("Fn_710068308C");
void Fn_7100936810(void*) __asm__("Fn_7100936810");
Result Fn_7100936888(u64, u64) __asm__("Fn_7100936888");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init9368F0(u64, u32) __asm__("_Z10Init9368F0P9Obj9368F0m");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj936624 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xE0];
    void* mUnkF8;  // 0xF8
    u8 mPad100[0x30];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    void* mUnk140;  // 0x140
    u8 mPad148[0x8];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

u64 Init936624(Obj936624* self, u8* a1);

// 0x7100936624
u64 Init936624(Obj936624* self, u8* a1) {
    alignas(8) u8 loc8[0x3C8];
    self->mUnk00 = 0x0;
    Fn_memset((u8*)self + 0x10, 0x0, 0x140);
    self->mUnkF8 = (u8*)self + 0x64;
    self->mUnk140 = (u8*)self + 0x10C;
    u64 v0 = At<u64>(G_7101874D48, 0);
    self->mUnk130 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    u64 r1 = ((u64 (*)(u64, void*))v2)(v0, G_71013B8772);
    if (!(r1 == 0)) {
        u64 v3 = At<u64>(G_7101874E00, 0);
        new ((loc8 + 0x3B0)) Result(Fn_7100936888(v3, r1));
        u32 v4 = (u32)At<u8>(loc8, 0x3C0);
        if (!(v4 == 0)) {
            At<void*>(loc8, 0x3A8) = (loc8 + 0x114);
            At<u32>(loc8, 0x108) = 0x0;
            At<u8>(loc8, 0x10C) = 0x0;
            At<u32>(loc8, 0x110) = 0x0;
            At<u64>(loc8, 0x398) = 0x0;
            At<u64>(loc8, 0x3A0) = 0x0;
            u64 r3 = Fn_AssetRef_Get((loc8 + 0x3B0));
            u64 v5 = At<u64>((void*)r3, 0x8);
            Fn_7100274644(v5, (loc8 + 0x108), 0x0);
            u64 v6 = At<u64>((void*)r1, 0x4);
            u64 v7 = At<u64>((void*)r1, 0xC);
            _ZN11DamageListsC2ERK10SmallArrayI15GameVariableRefLi32EEmm((loc8 + 0x0), (loc8 + 0x108), v6, v7);
            Fn_7100264E58((u8*)self + 0x58, (loc8 + 0x0));
            u64 v8 = At<u64>(loc8, 0xF8);
            u64 v9 = At<u64>(loc8, 0x100);
            u64 v10 = At<u64>(loc8, 0xE0);
            self->mUnk150 = v8;
            self->mUnk158 = v9;
            Fn_Free(v10);
            u64 v11 = At<u64>(loc8, 0x98);
            Fn_Free(v11);
            u64 v12 = At<u64>(loc8, 0x3A0);
            Fn_Free(v12);
            u32 v13 = (u32)At<u8>(loc8, 0x3C0);
            if (!(v13 == 0)) {
                Fn_7100019F00((loc8 + 0x3B0));
            }
        }
    }
    u64 r11 = Fn__ZnwmPKcPv(0x108, G_71013B3A56, 0x0);
    Fn_Init9368F0(r11, 0x0);
    u64 v14 = (u64)(s32)self->mUnk00;
    At<u64>(loc8, 0x108) = 0x0;
    u64 t0 = (u64)((u64)(u64)self + (v14 << 3));
    At<u64>((void*)t0, 0x8) = r11;
    u32 v15 = self->mUnk00;
    u32 t1 = (u32)(v15 + 0x1u);
    self->mUnk00 = t1;
    Fn_7100936810((loc8 + 0x108));
    u64 v16 = At<u64>(a1, 0x30);
    At<void*>(loc8, 0x108) = self;
    At<void*>(loc8, 0x110) = G_7100596640;
    At<u64>(loc8, 0x118) = 0x0;
    At<u64>(loc8, 0x120) = 0x0;
    new ((loc8 + 0x0)) Result(Fn_710068308C((u8*)v16 + 0xA8, (loc8 + 0x108)));
    u64 v17 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v18 = self->mUnk10;
    u64 m14;
    if ((u8*)v18 != (u8*)v17) {
        self->mUnk10 = v17;  // cold
        u64 m13;  // cold
        if (v18 == 0) {  // cold
            m13 = v18;  // cold
        } else {
            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
            u64 v20 = At<u64>((void*)v19, 0x8);  // cold
            ((void (*)(u64))v20)(v18);  // cold
            u64 v21 = At<u64>(loc8, 0x0);  // cold
            u64 m11;  // cold
            if (v21 == 0) {  // cold
                m11 = v21;  // cold
            } else {
                At<u64>(loc8, 0x0) = 0x0;  // cold
                u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                u64 r16 = ((u64 (*)(u64))v23)(v21);  // cold
                m11 = r16;  // cold
            }
            m13 = m11;  // cold
        }
        m14 = m13;  // cold
    } else {
        m14 = v18;
    }
    return m14;
}
