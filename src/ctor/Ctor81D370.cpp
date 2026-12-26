// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBA90[] __asm__("g_71017BBA90");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_710081D560(u64, void*) __asm__("Fn_710081D560");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj81D370 {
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

u64 Init81D370(Obj81D370* self, u64 a1);

// 0x710081D370
u64 Init81D370(Obj81D370* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    alignas(4) u8 locC[0xC];
    At<u64>(locC, 0x4) = 0;
    Fn_710081D560(a1, locC + 0x4);
    u64 v0 = At<u64>(locC, 0x4);
    At<u16>(v0, 0x10) = 0;
    At<void*>(v0, 0) = Vtable_71017BBA90;
    At<u64>(v0, 0x8) = 0xFFFFFFFF998D4B9F;
    At<u32>(v0, 0x14) = 1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v1 = self->mUnk29;
            At<u32>(loc18, 0) = 0;
            u32 m6;
            if (v1 == 0) {
                CInputStream_Read(self, loc18, 4, 0);
                m6 = At<u32>(loc18, 0);
            } else {
                u8* v3 = (u8*)self->mUnk20;
                u64 v4 = self->mUnk08;
                u8* t1 = (u8*)((u64)(v3) + v4);
                u32 v5 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m6 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m8 = v7 == 0 ? (u32)__builtin_bswap32(m6) : m6;
            u32 v8 = self->mUnk29;
            At<u16>(loc18, 0x4) = 0;
            u32 m15;
            u32 m18;
            u32 m17;
            if (v8 == 0) {
                At<u32>(locC, 0) = m8;
                CInputStream_Read(self, loc18 + 0x4, 2, 0);
                u32 v9 = At<u32>(locC, 0);
                u32 v10 = At<u16>(loc18, 0x4);
                m15 = self->mUnk38;
                m18 = v10;
                m17 = v9;
            } else {
                u8* v12 = (u8*)self->mUnk20;
                u64 v13 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v12) + v13);
                u32 v14 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v13 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m15 = v7;
                m18 = v14;
                m17 = m8;
            }
            u32 m19;
            if (m15 == 0) {
                u32 t4 = (u32)(((m18 >> 8) & 0x00FF00FF) | ((m18 & 0x00FF00FF) << 8));
                m19 = t4;
            } else {
                m19 = m18;
            }
            if ((s32)m17 > (s32)0x1F086D09u) {
                if (m17 != 0x527C1054u) {
                    if (m17 != 0x1F086D0Au) {
                        CInputStream_ReadBuffered(self, 0, (u64)m19);
                    } else {
                        u64 r5 = Fn_71005523C4(self);
                        At<u32>(v0, 0x14) = (u32)r5;
                    }
                } else {
                    u64 r6 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x10) = (u8)((u32)r6 & 1);
                }
            } else {
                if (m17 == 0x8CAF7318u) {
                    u64 r7 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x11) = (u8)((u32)r7 & 1);
                } else {
                    if (m17 != 0xF05CF980u) {
                        CInputStream_ReadBuffered(self, 0, (u64)m19);
                    } else {
                        u64 r9 = Fn_71005523C4(self);
                        At<u32>(v0, 0xC) = (u32)r9;
                    }
                }
            }
            u32 t7 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t7;
                continue;
            }
            break;
        }
    }
    return v0;
}
