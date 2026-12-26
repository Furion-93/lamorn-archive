// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC4F0[] __asm__("g_71017BC4F0");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100810C28(u64, void*) __asm__("Fn_7100810C28");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj810A30 {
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

u64 Init810A30(Obj810A30* self, u64 a1);

// 0x7100810A30
u64 Init810A30(Obj810A30* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    alignas(8) u8 loc28[0x48];
    At<u64>(loc4, 0x4) = 0;
    Fn_7100810C28(a1, loc4 + 0x4);
    u64 v0 = At<u64>(loc4, 0x4);
    At<u32>(v0, 0x8) = 0x71A6CB3;
    At<void*>(v0, 0) = Vtable_71017BC4F0;
    At<u64>(v0, 0xC) = 0;
    At<u64>(v0, 0x11) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v1 = self->mUnk29;
            At<u32>(loc28, 0) = 0;
            u32 m6;
            if (v1 == 0) {
                CInputStream_Read(self, loc28, 4, 0);
                m6 = At<u32>(loc28, 0);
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
            At<u16>(loc28, 0x4) = 0;
            u32 m15;
            u32 m18;
            u32 m17;
            if (v8 == 0) {
                At<u32>(loc4, 0) = m8;
                CInputStream_Read(self, loc28 + 0x4, 2, 0);
                u32 v9 = At<u32>(loc4, 0);
                u32 v10 = At<u16>(loc28, 0x4);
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
            if ((s32)m17 > (s32)0x44A3471Bu) {
                if (m17 == 0x44A3471Cu) {
                    f32 r4 = ReadFloatCurve(self);
                    At<f32>(v0, 0x10) = r4;
                } else {
                    if (m17 != 0x72FBFD79u) {
                        CInputStream_ReadBuffered(self, 0, (u64)m19);
                    } else {
                        f32 r6 = ReadFloatCurve(self);
                        At<f32>(v0, 0x14) = r6;
                    }
                }
            } else {
                if (m17 == 0xC3F955Bu) {
                    u64 r7 = CInputStream_ReadBool(self);
                    At<u8>(v0, 0x18) = (u8)((u32)r7 & 1);
                } else {
                    if (m17 != 0x3593290Fu) {
                        CInputStream_ReadBuffered(self, 0, (u64)m19);
                    } else {
                        u64 r9 = CInputStream_ReadLong(self);
                        At<u32>(v0, 0xC) = (u32)r9;
                    }
                }
            }
            u32 t6 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t6;
                continue;
            }
            break;
        }
    }
    return v0;
}
