// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100544670(void*, u64) __asm__("Fn_7100544670");
u64 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 ReadEnum618190(void*, u64) __asm__("_Z14ReadEnum618190R12CInputStream");
u64 ReadProperties45CF6C(void*, void*, u64) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct ObjC5D240 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void InitC5D240(ObjC5D240* self, u8* a1, u64 a2);

// 0x7100C5D240
void InitC5D240(ObjC5D240* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x58];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc0, 0x4) = 0;
    u32 m2;
    u64 m0;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc0 + 0x4, 2, 0);
        m2 = At<u16>(loc0, 0x4);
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
    if (t2 != 0) {
        u64 l0 = m0;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(loc8, 0) = 0;
            u32 m4;
            if (v7 == 0) {
                CInputStream_Read(a1, loc8, 4, 0);
                m4 = At<u32>(loc8, 0);
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m4 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m5 = v13 == 0 ? (u32)__builtin_bswap32(m4) : m4;
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(loc8, 0x4) = 0;
            u32 m7;
            u32 m9;
            u32 m8;
            if (v14 == 0) {
                At<u32>(loc0, 0) = m5;
                CInputStream_Read(a1, loc8 + 0x4, 2, 0);
                u32 v15 = At<u32>(loc0, 0);
                u32 v16 = At<u16>(loc8, 0x4);
                u32 v17 = At<u32>(a1, 0x38);
                m7 = v16;
                m9 = v17;
                m8 = v15;
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m7 = v20;
                m9 = v13;
                m8 = m5;
            }
            u32 t6 = (u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8));
            u32 t7 = (m9 != 0) ? m7 : t6;
            u64 m16;
            if (m8 != 0xE3005E9u) {
                u64 m14;
                if (m8 != 0x48407487u) {
                    u64 m12;
                    if (m8 != 0x5D126DF6u) {
                        u64 m10;
                        if (m8 != 0x26181287u) {
                            u64 r3 = CInputStream_Skip(a1, (u64)t7);
                            m10 = r3;
                        } else {
                            u64 r4 = Fn_7100544670(a1, (u64)t7);
                            self->mUnk10 = (u32)r4;
                            m10 = r4;
                        }
                        m12 = m10;
                    } else {
                        u64 r5 = ReadEnum618190(a1, (u64)t7);
                        self->mUnk0C = (u32)r5;
                        m12 = r5;
                    }
                    m14 = m12;
                } else {
                    u64 r6 = ReadBool((u8*)self + 0x14, a1, a2);
                    m14 = r6;
                }
                m16 = m14;
            } else {
                u64 r7 = ReadProperties45CF6C((u8*)self + 0x8, a1, a2);
                m16 = r7;
            }
            u32 t8 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m16;
                l1 = (u64)t8;
                continue;
            }
            break;
        }
    }

}
