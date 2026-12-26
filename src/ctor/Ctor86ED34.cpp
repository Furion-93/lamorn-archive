// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71004A6844(void*, u64, u64) __asm__("Fn_71004A6844");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
void MeasureElemArrayInline(void*, void*, u64) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");
Pair2 MeasureSkipArrays3A6A28(void*, u64, u64) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj86ED34 {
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

Pair2 Fn_710086ED34(Obj86ED34* self) __asm__("Fn_710086ED34");

// 0x710086ED34
Pair2 Fn_710086ED34(Obj86ED34* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m41;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m41 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(frame, 0x2C) = 0;
            u32 m0;
            if (v0 == 0) {
                CInputStream_Read(self, frame + 0x2C, 4, 0);
                m0 = At<u32>(frame, 0x2C);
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
            At<u16>(frame, 0x2C) = 0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v7 == 0) {
                At<u32>(frame, 0x28) = m1;
                CInputStream_Read(self, frame + 0x2C, 2, 0);
                u32 v8 = At<u32>(frame, 0x28);
                u32 v9 = At<u16>(frame, 0x2C);
                u32 v10 = self->mUnk38;
                m2 = v9;
                m4 = v10;
                m3 = v8;
            } else {
                u8* v11 = (u8*)self->mUnk20;
                u64 v12 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m2 = v13;
                m4 = v6;
                m3 = m1;
            }
            u32 t4 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (m4 != 0) ? m2 : t4;
            if (m3 == 0x1D911D71u) {
                MeasureElemArrayInline(frame, self, (u64)t5);
            } else {
                if (m3 == 0xFE5FD130u) {
                    Pair2 p4 = MeasureSkipArrays3A6A28(self, 0, (u64)t5);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 v15 = At<u64>(frame, 0);
                    u64 m5;
                    u64 m6;
                    if (y4 != 0) {
                        u64 v16 = At<u64>(frame, 0x8);
                        m5 = (v15 > r4) ? v15 : r4;
                        m6 = (((r4 + v16) - 1) & -r4) + y4;
                    } else {
                        u64 v17 = At<u64>(frame, 0x8);
                        m5 = v15;
                        m6 = v17;
                    }
                    At<u64>(frame, 0) = m5;
                    At<u64>(frame, 0x8) = m6;
                } else {
                    if (m3 == 0x90395D58u) {
                        Pair2 p5 = Fn_71004A6844(self, 0, (u64)t5);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v18 = At<u64>(frame, 0);
                        u64 m7;
                        u64 m8;
                        if (y5 != 0) {
                            u64 v19 = At<u64>(frame, 0x8);
                            m7 = (v18 > r5) ? v18 : r5;
                            m8 = (((r5 + v19) - 1) & -r5) + y5;
                        } else {
                            u64 v20 = At<u64>(frame, 0x8);
                            m7 = v18;
                            m8 = v20;
                        }
                        At<u64>(frame, 0) = m7;
                        At<u64>(frame, 0x8) = m8;
                    } else {
                        CInputStream_Skip(self, (u64)t5, (u64)t5);
                    }
                }
            }
            u32 t18 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t18;
                continue;
            }
            break;
        }
        u64 v21 = At<u64>(frame, 0);
        u64 v22 = At<u64>(frame, 0x8);
        m41 = v21;
    }
    return {m41, At<u64>(frame, 8)};
}
