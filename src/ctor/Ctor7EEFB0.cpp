// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC010[] __asm__("g_71017BC010");
u64 Fn_71005523C4(void*, u64, u64) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*, u64, u64) __asm__("Fn_7100595648");
void Fn_71007EF130(u64, void*) __asm__("Fn_71007EF130");
void CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj7EEFB0 {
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

u64 Init7EEFB0(Obj7EEFB0* self, u64 a1);

// 0x71007EEFB0
u64 Init7EEFB0(Obj7EEFB0* self, u64 a1) {
    alignas(4) u8 loc2C[4];
    alignas(4) u8 loc28[4];
    alignas(8) u8 loc8[0x20];
    alignas(4) u8 loc4[4];
    At<u64>(loc8, 0) = 0;
    Fn_71007EF130(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0x1FF64429;
    At<void*>(v0, 0) = Vtable_71017BC010;
    At<u64>(v0, 0xC) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v1 = self->mUnk29;
            At<u32>(loc28, 0) = 0;
            u32 m0;
            if (v1 == 0) {
                CInputStream_Read(self, loc28, 4, 0);  // cold
                m0 = At<u32>(loc28, 0);  // cold
            } else {
                u8* v3 = (u8*)self->mUnk20;
                u64 v4 = self->mUnk08;
                u64 t1 = (u64)(v3) + v4;
                u32 v5 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m0 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m1;
            if (v7 == 0) {
                u32 t2 = (u32)((u32)(m0) >> 24 | ((u32)(m0) >> 8 & 0xFF00) | ((u32)(m0) << 8 & 0xFF0000) | (u32)(m0) << 24);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v8 = self->mUnk29;
            At<u16>(loc2C, 0) = 0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v8 == 0) {
                At<u32>(loc4, 0) = m1;  // cold
                CInputStream_Read(self, loc2C, 2, 0);  // cold
                u32 v9 = At<u32>(loc4, 0);  // cold
                u32 v10 = At<u16>(loc2C, 0);  // cold
                u32 v11 = self->mUnk38;  // cold
                m2 = v10;  // cold
                m4 = v11;  // cold
                m3 = v9;  // cold
            } else {
                u8* v12 = (u8*)self->mUnk20;
                u64 v13 = self->mUnk08;
                u64 t3 = (u64)(v12) + v13;
                u32 v14 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v13 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m2 = v14;
                m4 = v7;
                m3 = m1;
            }
            u32 t4 = (u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (m4 != 0) ? m2 : t4;
            if (m3 == 0x7CB7CFADu) {
                f32 r4 = ReadFloatCurve(self, 0, (u64)t5);
                At<f32>(v0, 0x10) = r4;
            } else {
                if (m3 != 0xC6C34430u) {
                    CInputStream_ReadBuffered(self, 0, (u64)t5);  // cold
                } else {
                    u64 r6 = Fn_71005523C4(self, 0, (u64)t5);
                    At<u32>(v0, 0xC) = (u32)r6;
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
