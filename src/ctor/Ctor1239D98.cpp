// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj1239D98;

u64 Init1239D98(Obj1239D98* self, u8* a1);

// 0x7101239D98
u64 Init1239D98(Obj1239D98* self, u8* a1) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc38[0x4];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc8[0x10];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc1C, 0) = 0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc1C, 2, 0);  // cold
        m16 = At<u16>(loc1C, 0);  // cold
        m8 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m16 = v4;
        m8 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m16;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m82;
    if (t2 == 0) {
        m82 = m8;
    } else {
        u64 m67;
        u64 l0 = m8;
        u64 l1 = 0;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(loc38, 0) = 0;
            u32 m34;
            u32 m24;
            u32 m33;
            u64 m22;
            u64 m30;
            if (v7 != 0) {
                u8* v12 = At<u8*>(a1, 0x8);
                At<u16>(loc3C, 0) = 0;
                u8* v13 = At<u8*>(a1, 0x30);
                At<void*>(a1, 0x8) = v12 + 0x4;
                u32 v14 = At<u32>(a1, 0x38);
                At<void*>(a1, 0x30) = v13 + 0x4;
                m24 = v14;
                m22 = l0;
                goto tail0;
            }
            {
                u64 r1 = CInputStream_Read(a1, loc38, 4, 0);
                u32 v8 = At<u8>(a1, 0x29);
                At<u16>(loc3C, 0) = 0;
                u32 v9 = At<u32>(a1, 0x38);
                if (v8 != 0) {
                    m24 = v9;
                    m22 = r1;
                    goto tail0;
                }
                u64 r2 = CInputStream_Read(a1, loc3C, 2, 0);
                u32 v10 = At<u16>(loc3C, 0);
                u32 v11 = At<u32>(a1, 0x38);
                m34 = v10;
                m33 = v11;
                m30 = r2;
                goto tail1;
            }
            tail0:;
            {
                u64 v16 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(At<u8*>(a1, 0x20)) + v16);
                u32 v17 = At<u16>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m34 = v17;
                m33 = m24;
                m30 = m22;
            }
            tail1:;
            u32 t4 = (u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));
            u32 t5 = (m33 != 0) ? m34 : t4;
            u64 v19 = At<u64>(a1, 0x8);
            u64 m52;
            u64 m51;
            u64 m47;
            u64 m57;
            if (t5 == 0) {
                m52 = v19;
                m51 = (u64)t5;
                m47 = m30;
                goto tail2;
            }
            {
                u64 v20 = At<u64>(a1, 0x10);
                u64 m39;
                u64 l2 = (u64)t5;
                u64 l3 = v19;
                for (;;) {
                    u64 t6 = v20 - l3;
                    u64 t7 = (l2 < t6) ? l2 : t6;
                    if (t7 == 0) {
                        u64 v22 = (u64)VtableEntry(a1, 0x20);
                        At<u64>(loc8, 0) = l3;
                        At<u64>(loc8, 0x8) = (u64)t5;
                        u64 r3 = ((u64 (*)(void*, u64))v22)(a1, l2);
                        u64 v23 = At<u64>(loc8, 0);
                        u64 v24 = At<u64>(loc8, 0x8);
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            m52 = v23;
                            m51 = v24;
                            m47 = r3;
                            goto tail2;
                        } else {
                            m39 = r3;
                            break;
                        }
                    } else {
                        u64 t8 = t7 + l3;
                        u64 t9 = l2 - t7;
                        if (l2 != t7) {
                            l2 = t9;
                            l3 = t8;
                            continue;
                        } else {
                            m52 = t8;
                            m51 = (u64)t5;
                            m47 = m30;
                            goto tail2;
                        }
                    }
                }
                m57 = m39;
                goto tail3;
            }
            tail2:;
            {
                At<u64>(a1, 0x8) = m52;
                At<u64>(a1, 0x30) = At<u64>(a1, 0x30) + m51;
                m57 = m47;
            }
            tail3:;
            u32 t11 = (u32)l1 + 1;
            if (t11 == t2) {
                m67 = m57;
                break;
            }
            l0 = m57;
            l1 = (u64)t11;
        }
        m82 = m67;
    }
    return m82;
}
