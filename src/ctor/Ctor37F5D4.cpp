// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void ReadGuid(u64, void*) __asm__("Fn_7100144F8C");
void CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Init37F844(void*, u64) __asm__("_Z10Init37F844P9Obj37F844m");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj37F5D4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init37F5D4(Obj37F5D4* self, u8* a1);

// 0x710037F5D4
u64 Init37F5D4(Obj37F5D4* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(frame, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, (u64)frame, 4, 0);  // cold
        m6 = At<u32>(frame, 0);  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (At<u32>(a1, 0x38) != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u64 v7 = (u64)(s32)self->mUnk00;
    u64 t3 = v7 + (u64)(s32)t2;
    u64 r1 = Init37F844(self, t3);
    u64 m44;
    if ((s32)t2 < (s32)1) {
        m44 = r1;
    } else {
        u64 t4 = (u64)((u64)(frame) | 4);
        u64 m35;
        u64 l0 = (u64)t2;
        for (;;) {
            u32 v8 = At<u8>(a1, 0x29);
            At<u32>(frame, 0x4C) = 0;
            u32 m7;
            if (v8 == 0) {
                CInputStream_Read(a1, (u64)(frame + 0x4C), 4, 0);  // cold
                m7 = At<u32>(frame, 0x4C);  // cold
            } else {
                u8* v10 = At<u8*>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v10) + v11);
                u32 v12 = At<u32>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m7 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m8;
            if (v14 == 0) {
                m8 = (u32)__builtin_bswap32(m7);  // cold
            } else {
                m8 = m7;
            }
            At<u32>(frame, 0) = m8;
            ReadGuid(t4, a1);
            u32 v15 = At<u8>(a1, 0x29);
            At<u64>(frame, 0x14) = 0;
            At<u64>(frame, 0x1C) = 0;
            At<u32>(frame, 0x4C) = 0;
            At<u64>(frame, 0x28) = 0;
            At<void*>(frame, 0x30) = G_71013BF994;
            At<u64>(frame, 0x38) = 0;
            At<u64>(frame, 0x40) = 0;
            u32 m15;
            if (v15 == 0) {
                CInputStream_Read(a1, (u64)(frame + 0x4C), 4, 0);  // cold
                m15 = At<u32>(frame, 0x4C);  // cold
            } else {
                u8* v17 = At<u8*>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u8* t7 = (u8*)((u64)(v17) + v18);
                u32 v19 = At<u32>(t7, 0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m15 = v19;
            }
            u32 v21 = At<u32>(a1, 0x38);
            u32 m16;
            if (v21 == 0) {
                m16 = (u32)__builtin_bswap32(m15);  // cold
            } else {
                m16 = m15;
            }
            if ((s32)m16 >= (s32)1) {
                u32 t9 = m16 + 1;
                u64 r5 = AllocArrayTagged((u64)t9 + 0x10ull, kAllocTag, 0);
                At<void*>(frame, 0x30) = (u8*)r5 + 0x10;
                At<u64>(frame, 0x38) = r5;
                At<u64>(r5, 0) = (u64)t9;
                At<u32>(At<u8*>(frame, 0x38), 0x8) = 1;
                At<u64>(frame, 0x40) = (u64)m16;
                CInputStream_Read(a1, At<u64>(frame, 0x30), (u64)m16, 0);
                u8* t11 = (u8*)((u64)(At<u8*>(frame, 0x30)) + (u64)(u32)m16);
                At<u8>(t11, 0) = 0;
            }
            u32 v25 = self->mUnk00;
            u32 v26 = self->mUnk04;
            u32 m30;
            if ((s32)v25 >= (s32)v26) {
                u64 t14 = (u64)(s32)((v26 == 0) ? 4 : (v26 << 1));  // cold
                Init37F844(self, t14);  // cold
                m30 = self->mUnk00;  // cold
            } else {
                m30 = v25;
            }
            u64 v28 = self->mUnk08;
            self->mUnk00 = m30 + 1;
            u64 t16 = v28 + (u64)(s64)(s32)m30 * (u64)(s64)(s32)0x48u;
            u64 r8 = RawMemcpy(t16, frame, 0x30);
            u64 v29 = At<u64>(frame, 0x30);
            u32 t17 = (u32)l0 - 1;
            At<u64>(t16, 0x30) = v29;
            At<u64>(t16, 0x38) = At<u64>(frame, 0x38);
            At<u64>(t16, 0x40) = At<u64>(frame, 0x40);
            if ((u32)l0 != 1) {
                l0 = (u64)t17;
                continue;
            } else {
                m35 = r8;
                break;
            }
        }
        m44 = m35;
    }
    return m44;
}
