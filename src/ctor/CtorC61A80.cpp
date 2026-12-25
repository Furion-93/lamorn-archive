// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017E80E8[] __asm__("g_71017E80E8");
void* Fn_710041E0D4(u64, u64) __asm__("Fn_710041E0D4");
void* Fn_Init41E1E0(void*, u64) __asm__("_Z10Init41E1E0P9Obj41E1E0mmmmmmmffffffff");
void* Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC61A80 {
    u8 mData[1];
};

struct RetC61A80 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC61A80 InitC61A80(ObjC61A80* self, u8* a1);

// 0x7100C61A80
RetC61A80 InitC61A80(ObjC61A80* self, u8* a1) {
    RetC61A80 ret;
    u64 r0 = (u64)Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E80E8;
    At<u64>((void*)r0, 0x20) = 0x0;
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<u64>((void*)r0, 0x18) = 0x0;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
    u64 r1 = (u64)Fn_Init41E1E0((u8*)r0 + 0x18, v3);
    u64 v4 = (u64)(s32)At<u32>((void*)r0, 0x18);
    u64 m13;
    if ((u32)v4 == 0) {
        m13 = r1;
    } else {
        u64 v5 = At<u64>((void*)r0, 0x8);
        u32 v6 = At<u32>((void*)v5, 0x18);
        u64 m10;
        if (v6 == 0) {
            m10 = r1;
        } else {
            u64 v7 = At<u64>((void*)r0, 0x20);
            u64 t8 = (u64)(s32)v6;
            u64 t9 = (u64)(v4 << 4);
            u64 v8 = At<u64>((void*)v5, 0x20);
            u64 t10 = (u64)(t8 << 4);
            u64 t11 = (u64)(t9 - 0x10ull);
            u64 t12 = (u64)(t10 - 0x10ull);
            u64 m4;
            u64 l0 = v7;
            u64 l1 = v8;
            u64 l2 = t12;
            u64 l3 = t11;
            for (;;) {
                u64 nl1 = (u64)((u64)l1 + 0x10);
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl2 = (u64)((u64)l2 - 0x10);
                u64 nl3 = (u64)((u64)l3 - 0x10);
                u64 r2 = (u64)Fn_710041E0D4(l0, l1);
                if (l3 == 0) {
                    m4 = r2;
                    break;
                } else {
                    if (l2 != 0) {
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m4 = r2;
                        break;
                    }
                }
            }
            m10 = m4;
        }
        m13 = m10;
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    ReleaseRef((void*)v1);
    return ret;
}
