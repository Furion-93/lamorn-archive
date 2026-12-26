// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_710079ED8C(void*, u64, u64) __asm__("Fn_710079ED8C");
Pair2 Fn_710079EEE8(void*, u64, u64) __asm__("Fn_710079EEE8");
Pair2 Fn_710079F040(void*, void*, u64) __asm__("Fn_710079F040");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj79EBD4 {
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

Pair2 Fn_710079EBD4(Obj79EBD4* self) __asm__("Fn_710079EBD4");

// 0x710079EBD4
Pair2 Fn_710079EBD4(Obj79EBD4* self) {
    alignas(4) u8 loc2C[0x24];
    alignas(16) u8 loc0[0x2C];
    At<u64>(loc0, 0) = 1;
    At<u64>(loc0, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m22;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m22 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(loc2C, 0) = 0;
            u32 m0;
            if (v0 == 0) {
                CInputStream_Read(self, loc2C, 4, 0);  // cold
                m0 = At<u32>(loc2C, 0);  // cold
            } else {
                u8* v2 = (u8*)self->mUnk20;
                u64 v3 = self->mUnk08;
                u8* t1 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m0 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m1 = v6 == 0 ? (u32)__builtin_bswap32(m0) : m0;
            u32 v7 = self->mUnk29;
            At<u16>(loc2C, 0) = 0;
            u32 m4;
            u32 m2;
            u32 m3;
            if (v7 == 0) {
                At<u32>(loc0, 0x28) = m1;  // cold
                CInputStream_Read(self, loc2C, 2, 0);  // cold
                u32 v8 = At<u32>(loc0, 0x28);  // cold
                u32 v9 = At<u16>(loc2C, 0);  // cold
                m4 = self->mUnk38;  // cold
                m2 = v9;  // cold
                m3 = v8;  // cold
            } else {
                u8* v11 = (u8*)self->mUnk20;
                u64 v12 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m4 = v6;
                m2 = v13;
                m3 = m1;
            }
            u32 m5;
            if (m4 == 0) {
                u32 t4 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));  // cold
                m5 = t4;  // cold
            } else {
                m5 = m2;
            }
            if (m3 == 0x97B6E32Cu) {
                Pair2 p3 = Fn_710079EEE8(self, 0, (u64)m5);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v15 = At<u64>(loc0, 0);
                u64 m6;
                u64 m7;
                if (y3 != 0) {
                    u64 v16 = At<u64>(loc0, 0x8);  // cold
                    m6 = (v15 > r3) ? v15 : r3;  // cold
                    m7 = (((r3 + v16) - 1) & -r3) + y3;  // cold
                } else {
                    u64 v17 = At<u64>(loc0, 0x8);
                    m6 = v15;
                    m7 = v17;
                }
                At<u64>(loc0, 0) = m6;
                At<u64>(loc0, 0x8) = m7;
            } else {
                if (m3 != 0xD434F68u) {
                    if (m3 != 0x7A077C88u) {
                        CInputStream_Skip(self, (u64)m5, (u64)m5);  // cold
                    } else {
                        Pair2 p5 = Fn_710079F040(loc0, self, (u64)m5);
                        At<u64>(loc0, 0) = p5.x;
                        At<u64>(loc0, 0x8) = p5.y;
                    }
                } else {
                    Pair2 p6 = Fn_710079ED8C(self, 0, (u64)m5);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v18 = At<u64>(loc0, 0);
                    u64 m10;
                    u64 m11;
                    if (y6 != 0) {
                        u64 v19 = At<u64>(loc0, 0x8);  // cold
                        m10 = (v18 > r6) ? v18 : r6;  // cold
                        m11 = (((r6 + v19) - 1) & -r6) + y6;  // cold
                    } else {
                        u64 v20 = At<u64>(loc0, 0x8);
                        m10 = v18;
                        m11 = v20;
                    }
                    At<u64>(loc0, 0) = m10;
                    At<u64>(loc0, 0x8) = m11;
                }
            }
            u32 t17 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t17;
                continue;
            }
            break;
        }
        u64 v22 = At<u64>(loc0, 0x8);
        m22 = At<u64>(loc0, 0);
    }
    return {m22, At<u64>(loc0, 8)};
}
