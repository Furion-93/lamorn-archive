// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017E6328[] __asm__("g_71017E6328");
void* Fn_710041E0D4(u64, u64) __asm__("Fn_710041E0D4");
void* Init41E1E0(void*, u64) __asm__("_Z10Init41E1E0P9Obj41E1E0mmmmmmmffffffff");
void* AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj41DF84;

struct Ret41DF84 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret41DF84 Init41DF84(Obj41DF84* self, u8* a1);

// 0x710041DF84
Ret41DF84 Init41DF84(Obj41DF84* self, u8* a1) {
    Ret41DF84 ret;
    u64 r0 = (u64)AllocTagged(0x28, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>(r0, 0) = Vtable_71017E6328;
    At<u64>(r0, 0x20) = 0;
    u8* v2 = At<u8*>(r0, 0x8);
    At<u64>(r0, 0x18) = 0;
    u64 v3 = (u64)(s32)At<u32>(v2, 0x18);
    u64 r1 = (u64)Init41E1E0((u8*)r0 + 0x18, v3);
    u64 v4 = (u64)(s32)At<u32>(r0, 0x18);
    u64 m13;
    if ((u32)v4 == 0) {
        m13 = r1;
    } else {
        u8* v5 = At<u8*>(r0, 0x8);
        u32 v6 = At<u32>(v5, 0x18);
        u64 m10;
        if (v6 == 0) {
            m10 = r1;
        } else {
            u64 v7 = At<u64>(r0, 0x20);
            u64 t8 = (u64)(s32)v6;
            u64 v8 = At<u64>(v5, 0x20);
            u64 m4;
            u64 l0 = v7;
            u64 l1 = v8;
            u64 l2 = (t8 << 4) - 0x10ull;
            u64 l3 = (v4 << 4) - 0x10ull;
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
                    if (l2 == 0) {
                        m4 = r2;
                        break;
                    }
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                }
            }
            m10 = m4;
        }
        m13 = m10;
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    ReleaseRef((void*)v1);
    return ret;
}
