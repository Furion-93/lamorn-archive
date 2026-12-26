// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjC512A8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 InitC512A8(ObjC512A8* self, u8* a1);

// 0x7100C512A8
u64 InitC512A8(ObjC512A8* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0xC) = 0;
    u32 m2;
    u64 m0;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame + 0xC, 2, 0);
        m2 = At<u16>(frame, 0xC);
        m0 = r0;
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m2 = v4;
        m0 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (v6 != 0) ? m2 : t1;
    u64 m22;
    if (t2 == 0) {
        m22 = m0;
    } else {
        u64 m19;
        u64 l0 = m0;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0;
            u32 m4;
            u64 m3;
            if (v7 == 0) {
                u64 r1 = CInputStream_Read(a1, frame + 0xC, 4, 0);
                m4 = At<u32>(frame, 0xC);
                m3 = r1;
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m4 = v11;
                m3 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m5;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m4) >> 24 | ((u32)(m4) >> 8 & 0xFF00) | ((u32)(m4) << 8 & 0xFF0000) | (u32)(m4) << 24);  // cold
                m5 = t4;  // cold
            } else {
                m5 = m4;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0;
            u32 m7;
            u32 m8;
            u32 m9;
            u64 m6;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m5;
                u64 r2 = CInputStream_Read(a1, frame + 0xC, 2, 0);
                u32 v15 = At<u32>(frame, 0x8);
                u32 v16 = At<u16>(frame, 0xC);
                u32 v17 = At<u32>(a1, 0x38);
                m7 = v16;
                m8 = v17;
                m9 = v15;
                m6 = r2;
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m7 = v20;
                m8 = v13;
                m9 = m5;
                m6 = m3;
            }
            u32 t6 = (u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8));
            u32 t7 = (m8 != 0) ? m7 : t6;
            u64 m17;
            if (m9 != 0x5C994903u) {
                u64 m15;
                if (m9 != 0x88BCF50Bu) {
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);
                    m15 = r3;
                } else {
                    u32 v22 = At<u8>(a1, 0x29);
                    At<u32>(frame, 0xC) = 0;
                    u32 m12;
                    u32 m13;
                    u64 m10;
                    if (v22 == 0) {
                        u64 r4 = CInputStream_Read(a1, frame + 0xC, 4, 0);
                        u32 v23 = At<u32>(frame, 0xC);
                        m12 = At<u32>(a1, 0x38);
                        m13 = v23;
                        m10 = r4;
                    } else {
                        u8* v25 = At<u8*>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u8* t8 = (u8*)((u64)(v25) + v26);
                        u32 v27 = At<u32>(t8, 0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                        m12 = m8;
                        m13 = v27;
                        m10 = m6;
                    }
                    u32 m14;
                    if (m12 == 0) {
                        u32 t9 = (u32)((u32)(m13) >> 24 | ((u32)(m13) >> 8 & 0xFF00) | ((u32)(m13) << 8 & 0xFF0000) | (u32)(m13) << 24);  // cold
                        m14 = t9;  // cold
                    } else {
                        m14 = m13;
                    }
                    self->mUnk1C = m14;
                    m15 = m10;
                }
                m17 = m15;
            } else {
                u64 r5 = ReadIdGuid16D604(frame + 0xC, a1);
                u64 v29 = At<u64>(frame, 0xC);
                u64 v30 = At<u64>(frame, 0x14);
                self->mUnk08 = v29;
                self->mUnk10 = v30;
                self->mUnk18 = At<u32>(frame, 0x1C);
                m17 = r5;
            }
            u32 t10 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m17;
                l1 = (u64)t10;
                continue;
            } else {
                m19 = m17;
                break;
            }
        }
        m22 = m19;
    }
    return m22;
}
