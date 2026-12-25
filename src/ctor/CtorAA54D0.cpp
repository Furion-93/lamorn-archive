// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017762B8[] __asm__("g_71017762B8");
extern u8 G_710182F590[] __asm__("g_710182F590") __attribute__((aligned(8)));
Pair2 Fn_7100144F8C(u64, void*) __asm__("Fn_7100144F8C");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
u64 Fn_7100485940(u64, void*, u64, u64) __asm__("Fn_7100485940");
u64 Fn_710058ABF0(void*) __asm__("Fn_710058ABF0");
Pair2 Fn_7100AA5758(void*, u64) __asm__("Fn_7100AA5758");
Pair2 Fn_7100AA5800(void*, u64) __asm__("Fn_7100AA5800");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
u64 Fn_ReadCommandOptionId(void*, void*) __asm__("_Z19ReadCommandOptionIdPvP12CInputStream");
Pair2 Fn_StreamId128_C1ER12CI(void*, void*) __asm__("_ZN11StreamId128C1ER12CInputStream");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjAA54D0 {
    u8 mData[1];
};

struct RetAA54D0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetAA54D0 InitAA54D0(ObjAA54D0* self, u8* a1) __asm__("_Z10CreateShntv");

// 0x7100AA54D0
RetAA54D0 InitAA54D0(ObjAA54D0* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    RetAA54D0 ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Fn_AllocFlagsScope_C1Et((loc8 + 0x64), (u64)t0);
    u64 r2 = Fn_710058ABF0(a1);
    if ((u32)r2 != 0x4D524652u) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk08 = 0x0;  // cold
    } else {
        Fn_710036D114((loc8 + 0x20), a1);
        u64 r4 = Fn_CInputStream_ReadLong(a1);
        u64 r5 = Fn_CInputStream_ReadLong(a1);
        Fn_CInputStream_ReadLong(a1);
        Fn_CInputStream_ReadLong(a1);
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Pair2 p8 = Fn_7100AA5800((loc8 + 0x10), (u64)(u32)r4);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        void* m28;
        if ((u32)r4 == 0) {
            m28 = a1;
        } else {
            u32 v0 = At<u32>(loc8, 0x10);
            u64 l0 = y8;
            u64 l1 = (u64)(u32)r4;
            u64 l2 = (u64)v0;
            for (;;) {
                u32 v1 = At<u32>(loc8, 0x14);
                u64 m1;
                if ((s32)(u32)l2 >= (s32)v1) {
                    u32 t1 = (u32)(v1 << 1);  // cold
                    u32 t2 = (u32)((v1 == 0x0u) ? 0x4u : t1);  // cold
                    u64 t3 = (u64)(s32)t2;  // cold
                    Fn_7100AA5800((loc8 + 0x10), t3);  // cold
                    u32 v2 = At<u32>(loc8, 0x10);  // cold
                    m1 = (u64)v2;  // cold
                } else {
                    m1 = l2;
                }
                u64 v3 = At<u64>(loc8, 0x18);
                u32 t4 = (u32)((u32)m1 + 0x1u);
                At<u32>(loc8, 0x10) = t4;
                u64 t5 = (u64)(v3 + (u64)(s64)(s32)(u32)m1 * (u64)(s64)(s32)0x14u);
                Pair2 p10 = Fn_7100144F8C(t5, a1);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u32 v4 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x0) = 0x0;
                u32 m8;
                u64 m7;
                if (v4 == 0) {
                    Pair2 p11 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
                    u64 r11 = p11.x;  // cold
                    u64 y11 = p11.y;  // cold
                    u32 v5 = At<u32>(loc8, 0x0);  // cold
                    m8 = v5;  // cold
                    m7 = y11;  // cold
                } else {
                    u64 v6 = At<u64>(a1, 0x20);
                    u64 v7 = At<u64>(a1, 0x8);
                    u64 t6 = (u64)((u8*)v6) + v7;
                    u32 v8 = At<u32>((void*)t6, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v7 + 0x4;
                    u64 v9 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v9 + 0x4;
                    m8 = v8;
                    m7 = y10;
                }
                u32 v10 = At<u32>(a1, 0x38);
                u32 m9;
                if (v10 == 0) {
                    u32 t7 = (u32)__builtin_bswap32(m8);  // cold
                    m9 = t7;  // cold
                } else {
                    m9 = m8;
                }
                u64 t8 = (u64)(s32)(u32)m1;
                u32 t9 = (u32)((u32)l1 - 0x1u);
                u64 t10 = (u64)(v3 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x14u);
                At<u32>((void*)t10, 0x10) = m9;
                if ((u32)l1 != 0x1u) {
                    u64 nl0 = m7;
                    u64 nl1 = (u64)t9;
                    u64 nl2 = (u64)t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m28 = a1;
        }
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Pair2 p12 = Fn_7100AA5758((loc8 + 0x0), (u64)(u32)r5);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        u32 v11 = At<u32>(loc8, 0x0);
        u64 m51;
        u32 m50;
        if ((u32)r5 == 0) {
            u64 v12 = At<u64>(loc8, 0x8);  // cold
            m51 = v12;  // cold
            m50 = v11;  // cold
        } else {
            u64 m41;
            u32 m40;
            u64 l3 = y12;
            u64 l4 = (u64)(u32)r5;
            u64 l5 = (u64)v11;
            for (;;) {
                u32 v13 = At<u32>(loc8, 0x4);
                u64 m31;
                if ((s32)(u32)l5 >= (s32)v13) {
                    u32 t11 = (u32)(v13 << 1);  // cold
                    u32 t12 = (u32)((v13 == 0x0u) ? 0x4u : t11);  // cold
                    u64 t13 = (u64)(s32)t12;  // cold
                    Fn_7100AA5758((loc8 + 0x0), t13);  // cold
                    u32 v14 = At<u32>(loc8, 0x0);  // cold
                    m31 = (u64)v14;  // cold
                } else {
                    m31 = l5;
                }
                u64 v15 = At<u64>(loc8, 0x8);
                u64 t14 = (u64)(v15 + (u64)(s64)(s32)(u32)m31 * (u64)(s64)(s32)0x18u);
                u32 t15 = (u32)((u32)m31 + 0x1u);
                At<u32>(loc8, 0x0) = t15;
                u64 r14 = Fn_ReadCommandOptionId((loc8 + 0x67), m28);
                At<u32>((void*)t14, 0x0) = (u32)r14;
                Pair2 p15 = Fn_StreamId128_C1ER12CI((u8*)t14 + 0x8, m28);
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                u32 t16 = (u32)((u32)l4 - 0x1u);
                if ((u32)l4 != 0x1u) {
                    u64 nl3 = y15;
                    u64 nl4 = (u64)t16;
                    u64 nl5 = (u64)t15;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m41 = v15;
                    m40 = t15;
                    break;
                }
            }
            m51 = m41;
            m50 = m40;
        }
        u64 r16 = Fn_7100485940(0x20, G_71013B3A56, 0x0, 0x3);
        u32 v16 = At<u32>(loc8, 0x10);
        u32 v17 = At<u32>(loc8, 0x14);
        At<u64>((void*)r16, 0x18) = m51;
        At<u32>((void*)r16, 0x0) = v16;
        At<u32>((void*)r16, 0x4) = v17;
        u64 v18 = At<u64>(loc8, 0x18);
        At<u64>((void*)r16, 0x8) = v18;
        u32 v19 = At<u32>(loc8, 0x4);
        At<u32>((void*)r16, 0x10) = m50;
        At<u32>((void*)r16, 0x14) = v19;
        At<u64>(G_710182F590, 0) = r16;
        u64 r17 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
        ret.mUnk08 = r17;
        At<void*>((void*)r17, 0x0) = G_71017762B8;
        At<u64>((void*)r17, 0x8) = r16;
        ret.mUnk00 = 0x1;
        Fn_Free(0x0);
    }
    Fn_AllocFlagsScope_D1Ev((loc8 + 0x64));
    return ret;
}
