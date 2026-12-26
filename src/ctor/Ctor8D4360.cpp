// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71008D4510(void*, u64) __asm__("Fn_71008D4510");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj8D4360 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

struct Arg1_8D4360 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_71008D4360(Obj8D4360* self, Arg1_8D4360* a1) __asm__("Fn_71008D4360");

// 0x71008D4360
u64 Fn_71008D4360(Obj8D4360* self, Arg1_8D4360* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)a1->mUnk29;
    At<u16>(frame, 0xC) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0xC, 2, 0);  // cold
        m6 = At<u16>(frame, 0xC);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = a1->mUnk38;
    u32 t1 = (u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m6 : t1;
    u64 m24;
    if (t2 == 0) {
        m24 = m4;
    } else {
        u64 m20;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)a1->mUnk29;
            At<u32>(frame, 0xC) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, frame + 0xC, 4, 0);  // cold
                m8 = At<u32>(frame, 0xC);  // cold
            } else {
                u8* v9 = (u8*)a1->mUnk20;
                u64 v10 = a1->mUnk08;
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m8 = v11;
            }
            u32 v13 = a1->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)a1->mUnk29;
            At<u16>(frame, 0xC) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(frame, 0x3C) = m9;  // cold
                CInputStream_Read(a1, frame + 0xC, 2, 0);  // cold
                u32 v15 = At<u32>(frame, 0x3C);  // cold
                u32 v16 = At<u16>(frame, 0xC);  // cold
                u32 v17 = a1->mUnk38;  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
            } else {
                u8* v18 = (u8*)a1->mUnk20;
                u64 v19 = a1->mUnk08;
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (m13 != 0) ? m11 : t6;
            u64 m17;
            if (m12 != 0xC090CB65u) {
                u64 m14;
                if (m12 != 0xC4E07792u) {
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);  // cold
                    m14 = r3;  // cold
                } else {
                    u64 r4 = Fn_71008D4510(a1, (u64)t7);
                    self->mUnk14 = (u32)r4;
                    m14 = r4;
                }
                m17 = m14;
            } else {
                u64 r5 = ReadIdGuid16D604(frame + 0xC, a1);
                u64 v22 = At<u64>(frame, 0xC);
                u64 v23 = At<u64>(frame, 0x14);
                self->mUnk00 = v22;
                self->mUnk08 = v23;
                self->mUnk10 = At<u32>(frame, 0x1C);
                m17 = r5;
            }
            u32 t8 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m17;
                l1 = (u64)t8;
                continue;
            } else {
                m20 = m17;
                break;
            }
        }
        m24 = m20;
    }
    return m24;
}
