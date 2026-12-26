// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Measure581460Part(void*, u64, u64) __asm__("Fn_7100581628");
void Fn_7100746710(void*, void*, u64) __asm__("Fn_7100746710");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj746564 {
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

Pair2 Fn_7100746564(Obj746564* self) __asm__("Fn_7100746564");

// 0x7100746564
Pair2 Fn_7100746564(Obj746564* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m19;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m19 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(frame, 0x2C) = 0;
            u32 m0;
            if (v0 == 0) {
                CInputStream_Read(self, frame + 0x2C, 4, 0);  // cold
                m0 = At<u32>(frame, 0x2C);  // cold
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
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)((u32)(m0) >> 24 | ((u32)(m0) >> 8 & 0xFF00) | ((u32)(m0) << 8 & 0xFF0000) | (u32)(m0) << 24);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v7 = self->mUnk29;
            At<u16>(frame, 0x2C) = 0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v7 == 0) {
                At<u32>(frame, 0x28) = m1;  // cold
                CInputStream_Read(self, frame + 0x2C, 2, 0);  // cold
                u32 v8 = At<u32>(frame, 0x28);  // cold
                u32 v9 = At<u16>(frame, 0x2C);  // cold
                u32 v10 = self->mUnk38;  // cold
                m2 = v9;  // cold
                m4 = v10;  // cold
                m3 = v8;  // cold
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
            if (m3 == 0x742EDE99u) {
                Fn_7100746710(frame, self, (u64)t5);
            } else {
                if (m3 == 0x595F2062u) {
                    Fn_7100746710(frame, self, (u64)t5);
                } else {
                    if (m3 != 0xF9680E3Cu) {
                        CInputStream_Skip(self, (u64)t5, (u64)t5);
                    } else {
                        Pair2 p6 = Measure581460Part(self, 0, (u64)t5);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v15 = At<u64>(frame, 0);
                        u64 m5;
                        u64 m6;
                        if (y6 != 0) {
                            u64 v16 = At<u64>(frame, 0x8);  // cold
                            m5 = (v15 > r6) ? v15 : r6;  // cold
                            m6 = (((r6 + v16) - 1) & -r6) + y6;  // cold
                        } else {
                            u64 v17 = At<u64>(frame, 0x8);
                            m5 = v15;
                            m6 = v17;
                        }
                        At<u64>(frame, 0) = m5;
                        At<u64>(frame, 0x8) = m6;
                    }
                }
            }
            u32 t12 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t12;
                continue;
            }
            break;
        }
        u64 v18 = At<u64>(frame, 0);
        u64 v19 = At<u64>(frame, 0x8);
        m19 = v18;
    }
    return {m19, At<u64>(frame, 8)};
}
