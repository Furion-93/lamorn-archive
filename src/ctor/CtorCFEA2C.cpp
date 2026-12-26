// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710034D318(void*, void*, u64) __asm__("Fn_710034D318");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadEnum618190(void*, u64) __asm__("_Z14ReadEnum618190R12CInputStream");

struct ObjCFEA2C {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
};

void InitCFEA2C(ObjCFEA2C* self, u8* a1, u8* a2);

// 0x7100CFEA2C
void InitCFEA2C(ObjCFEA2C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(loc8, 0x4) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, loc8 + 0x4, 2, 0);  // cold
        m6 = At<u16>(loc8, 0x4);  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(loc28, 0) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, loc28, 4, 0);  // cold
                m8 = At<u32>(loc28, 0);  // cold
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(loc2C, 0) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(loc8, 0) = m9;  // cold
                CInputStream_Read(a1, loc2C, 2, 0);  // cold
                u32 v15 = At<u32>(loc8, 0);  // cold
                u32 v16 = At<u16>(loc2C, 0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (m13 != 0) ? m11 : t6;
            u64 m16;
            if (m12 != 0x9B652482u) {
                u64 m14;  // cold
                if (m12 != 0xB06DAE7Cu) {  // cold
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);  // cold
                    m14 = r3;  // cold
                } else {
                    u64 r4 = ReadEnum618190(a1, (u64)t7);  // cold
                    self->mUnk110 = (u32)r4;  // cold
                    m14 = r4;  // cold
                }
                m16 = m14;  // cold
            } else {
                u64 r5 = Fn_710034D318((u8*)self + 0x8, a1, At<u64>(a2, 0));
                m16 = r5;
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
