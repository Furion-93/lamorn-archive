// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_7101789B68[] __asm__("g_7101789B68");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
u64 Fn_71004F1C00(void*, void*, u64) __asm__("Fn_71004F1C00");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
Pair2 Fn_ShutdownNode_D1Ev(void*) __asm__("_ZN12ShutdownNodeD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4F15E0 {
    u8 mData[1];
};

struct Ret4F15E0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret4F15E0 Init4F15E0(Obj4F15E0* self, u8* a1, u32 a2, u64 a3);

// 0x71004F15E0
Ret4F15E0 Init4F15E0(Obj4F15E0* self, u8* a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0x230];
    Ret4F15E0 ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Fn_AllocFlagsScope_C1Et((frame + 0x22A), (u64)t0);
    u64 v0 = At<u64>(a1, 0x8);
    u64 t1 = (u64)(s32)(u32)a2;
    At<u64>(frame, 0x1F8) = t1;
    At<u64>(frame, 0x200) = t1;
    At<u8>(frame, 0x212) = 0x0;
    At<u16>(frame, 0x210) = 0x100;
    At<u64>(frame, 0x208) = v0;
    At<u64>(frame, 0x218) = 0x0;
    At<u64>(frame, 0x220) = 0x1;
    At<void*>(frame, 0x1E8) = G_7101774F80;
    At<u64>(frame, 0x1F0) = 0x0;
    Fn_710036D114((frame + 0x1C0), (frame + 0x1E8));
    Fn_71000FE854((frame + 0x1A0), (frame + 0x1E8));
    At<u64>(frame, 0x0) = 0x0;
    Fn_memcpy((frame + 0x8), self, 0x30);
    At<u64>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = a3;
    At<u8>(frame, 0x54) = 0x1;
    At<u64>(frame, 0x55) = 0x0;
    At<u64>(frame, 0x5A) = 0x0;
    Fn_memset((frame + 0x68), 0x0, 0xA8);
    At<u32>(frame, 0x110) = 0xFFFFFFFF;
    Fn_memset((frame + 0x114), 0x0, 0x8C);
    Fn_CInputStream_Read((frame + 0x1E8), (frame + 0x22C), 0x4, 0x0);
    u32 v1 = (u32)At<u16>(frame, 0x22C);
    if (v1 != 0x6E19u) {
        At<u8>(frame, 0x54) = 0x0;
    }
    u32 v2 = (u32)At<u16>(frame, 0x22E);
    if (v2 == 0) {
        At<u8>(frame, 0x54) = 0x0;
    }
    At<u32>(frame, 0x50) = v2;
    u64 r8 = Fn_71004F1C00((frame + 0x0), (frame + 0x1E8), 0x1);
    u64 r9 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    ret.mUnk08 = r9;
    At<void*>((void*)r9, 0x0) = G_7101789B68;
    At<u64>((void*)r9, 0x8) = r8;
    ret.mUnk00 = 0x1;
    Pair2 p10 = Fn_ShutdownNode_D1Ev((frame + 0x0));
    u64 r10 = p10.x;
    u64 y10 = p10.y;
    At<void*>(frame, 0x1E8) = G_71017737E0;
    u32 v3 = (u32)At<u8>(frame, 0x210);
    u64 m7;
    if (v3 != 0) {
        u32 v4 = (u32)At<u8>(frame, 0x212);  // cold
        u64 v5 = At<u64>(frame, 0x208);  // cold
        u64 m5;  // cold
        if (v4 != 0) {  // cold
            Pair2 p11 = Fn_71000FBF14(v5);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m5 = y11;
        } else {  // cold
            u64 m3;
            if (v5 == 0) {
                m3 = v5;
            } else {
                u64 v6 = At<u64>(G_710182C348, 0x10);
                u64 v7 = At<u64>(G_710182C348, 0);
                u64 t2 = (u64)(v5 - v7);
                u64 t3 = (u64)(t2 >> 17);
                u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
                u64 t5 = (u64)((u8*)v6) + t4;
                u64 v8 = At<u64>((void*)t5, 0x0);
                u64 v9 = G_710182C368;
                u64 t6 = (u64)((v8 == 0x0ull) ? v9 : v8);
                u64 m1;
                if (t6 == 0) {
                    m1 = v5;
                } else {
                    u64 v10 = At<u64>((void*)t6, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x30);
                    Pair2 p12 = ((Pair2 (*)(u64, u64))v11)(t6, v5);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m1 = y12;
                }
                m3 = m1;
            }
            m5 = m3;
        }
        m7 = m5;  // cold
    } else {
        m7 = y10;
    }
    Fn_AllocFlagsScope_D1Ev((frame + 0x22A));
    return ret;
}
