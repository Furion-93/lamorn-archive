// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017E7908[] __asm__("g_71017E7908");
u64 Fn_710041E0D4(u64, u64) __asm__("Fn_710041E0D4");
u64 Init41E1E0(void*, u64) __asm__("_Z10Init41E1E0P9Obj41E1E0mmmmmmmffffffff");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC5FBA8;

struct RetC5FBA8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC5FBA8 InitC5FBA8(ObjC5FBA8* self, u8* a1);

// 0x7100C5FBA8
RetC5FBA8 InitC5FBA8(ObjC5FBA8* self, u8* a1) {
    RetC5FBA8 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x20) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017E7908;
    u8* v2 = At<u8*>((void*)r0, 0x8);
    At<u64>((void*)r0, 0x18) = 0;
    u32 v3 = (u32)At<u8>(v2, 0x9);
    u32 v4 = (u32)At<u8>(v2, 0x8);
    u32 t8 = (u32)((v3 & 1) << 7);
    u32 t9 = (u32)(t8 | (v4 << 8));
    u32 t10 = (u32)(t9 | (((u32)At<u8>(v2, 0xA)) << 11));
    At<u16>((void*)r0, 0x28) = (u16)t10;
    u64 v6 = (u64)(s32)At<u32>(v2, 0x20);
    u64 r1 = Init41E1E0((u8*)r0 + 0x18, v6);
    u64 v7 = (u64)(s32)At<u32>((void*)r0, 0x18);
    u64 m13;
    if ((u32)v7 == 0) {
        m13 = r1;
    } else {
        u8* v8 = At<u8*>((void*)r0, 0x8);
        u32 v9 = At<u32>(v8, 0x20);
        u64 m10;
        if (v9 == 0) {
            m10 = r1;
        } else {
            u64 v10 = At<u64>((void*)r0, 0x20);
            u64 t11 = (u64)(s32)v9;
            u64 v11 = At<u64>(v8, 0x28);
            u64 m4;
            u64 l0 = v10;
            u64 l1 = v11;
            u64 l2 = (t11 << 4) - 0x10ull;
            u64 l3 = (v7 << 4) - 0x10ull;
            for (;;) {
                u64 nl1 = (u64)((u64)l1 + 0x10);
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl2 = (u64)((u64)l2 - 0x10);
                u64 nl3 = (u64)((u64)l3 - 0x10);
                u64 r2 = Fn_710041E0D4(l0, l1);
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
