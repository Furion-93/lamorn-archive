// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100902758(u64, u64) __asm__("Fn_7100902758");
void Fn_7100ADE368(void*, u64) __asm__("Fn_7100ADE368");
u64 Fn_7100ADE3BC(void*) __asm__("Fn_7100ADE3BC");
u64 Fn_Get1250A88(void*, u64) __asm__("_Z10Get1250A88P10Obj1250A88Ph");
u64 Fn_Init1250A24(void*, u64) __asm__("_Z11Init1250A24P10Obj1250A24Ph");

struct ObjADE160 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x50];
    u64 mUnk158;  // 0x158
    u8 mPad160[0xA0];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x50];
    u64 mUnk258;  // 0x258
    u8 mPad260[0xA0];
    u64 mUnk300;  // 0x300
    u8 mPad308[0x50];
    u64 mUnk358;  // 0x358
};

u64 Fn_7100ADE160(ObjADE160* self, u8* a1) __asm__("Fn_7100ADE160");

// 0x7100ADE160
u64 Fn_7100ADE160(ObjADE160* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    Fn_7100902758(v0, 0xFFFFFFFF);
    u64 v1 = self->mUnk48;
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
    }
    u64 v4 = self->mUnk88;
    self->mUnk48 = 0x0;
    if (!(v4 == 0)) {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        ((void (*)(u64, void*))v6)(v4, (u8*)self + 0x80);
    }
    u64 v7 = self->mUnkC8;
    self->mUnk88 = 0x0;
    u64 m16;
    if (v7 == 0) {
        m16 = v7;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        u64 r3 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0xC0);
        m16 = r3;
    }
    u64 v10 = self->mUnk158;
    self->mUnkC8 = 0x0;
    u64 m28;
    if (v10 == (u64)((u64)self + 0x140)) {
        m28 = m16;
    } else {
        u64 m22;
        u64 l0 = m16;
        u64 l1 = v10;
        for (;;) {
            u64 v11 = self->mUnk100;
            u64 v12 = At<u64>((void*)v11, 0x8);
            u64 r4 = ((u64 (*)(void*, u64))v12)((u8*)self + 0x100, l1);
            u64 v13 = self->mUnk158;
            if (v13 != (u64)((u64)self + 0x140)) {
                u64 nl0 = r4;
                u64 nl1 = v13;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m22 = r4;
                break;
            }
        }
        m28 = m22;
    }
    u64 v14 = self->mUnk258;
    u64 m40;
    if (v14 == (u64)((u64)self + 0x240)) {
        m40 = m28;
    } else {
        u64 m34;
        u64 l2 = m28;
        u64 l3 = v14;
        for (;;) {
            u64 v15 = self->mUnk200;
            u64 v16 = At<u64>((void*)v15, 0x8);
            u64 r5 = ((u64 (*)(void*, u64))v16)((u8*)self + 0x200, l3);
            u64 v17 = self->mUnk258;
            if (v17 != (u64)((u64)self + 0x240)) {
                u64 nl2 = r5;
                u64 nl3 = v17;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m34 = r5;
                break;
            }
        }
        m40 = m34;
    }
    u64 v18 = self->mUnk358;
    u64 m53;
    if (v18 != (u64)((u64)self + 0x340)) {
        u64 m47;
        u64 l4 = m40;
        u64 l5 = v18;
        for (;;) {
            u64 v19 = self->mUnk300;
            u64 v20 = At<u64>((void*)v19, 0x8);
            u64 r6 = ((u64 (*)(void*, u64))v20)((u8*)self + 0x300, l5);
            u64 v21 = self->mUnk358;
            if (v21 == (u64)((u64)self + 0x340)) {
                m47 = v21;
                break;
            } else {
                l4 = r6;
                l5 = v21;
                continue;
            }
        }
        m53 = m47;
    } else {
        m53 = v18;
    }
    Fn_7100ADE368((u8*)self + 0x598, m53);
    u64 r8 = Fn_7100ADE3BC((u8*)self + 0x5C0);
    u64 v22 = At<u64>(self, 0x54670);
    u64 m58;
    if (v22 != 0) {
        u64 r9 = Fn_Init1250A24((u8*)self + 0x54648, v22);
        m58 = r9;
    } else {
        m58 = r8;
    }
    u64 v23 = At<u64>(self, 0x706A0);
    At<u32>(self, 0x54674) = 0x0;
    At<u64>(self, 0x5466C) = 0x0;
    At<u64>(self, 0x54664) = 0x0;
    At<u64>(self, 0x5465C) = 0x0;
    u64 m64;
    if (v23 != 0) {
        u64 r10 = Fn_Init1250A24((u8*)self + 0x70678, v23);
        m64 = r10;
    } else {
        m64 = m58;
    }
    u64 v24 = At<u64>(self, 0x38640);
    At<u32>(self, 0x706A4) = 0x0;
    At<u64>(self, 0x7069C) = 0x0;
    At<u64>(self, 0x70694) = 0x0;
    At<u64>(self, 0x7068C) = 0x0;
    u64 m70;
    if (v24 != 0) {
        u64 r11 = Fn_Init1250A24((u8*)self + 0x38618, v24);
        m70 = r11;
    } else {
        m70 = m64;
    }
    u64 v25 = At<u64>(self, 0x610);
    At<u32>(self, 0x38644) = 0x0;
    At<u64>(self, 0x3863C) = 0x0;
    At<u64>(self, 0x38634) = 0x0;
    At<u64>(self, 0x3862C) = 0x0;
    u64 m76;
    if (v25 != 0) {
        u64 r12 = Fn_Get1250A88((u8*)self + 0x5E8, v25);
        m76 = r12;
    } else {
        m76 = m70;
    }
    At<u32>(self, 0x614) = 0x0;
    At<u64>(self, 0x60C) = 0x0;
    At<u64>(self, 0x604) = 0x0;
    At<u64>(self, 0x5FC) = 0x0;
    return m76;
}
