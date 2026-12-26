// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNotify[] __asm__("g_71017B3A98");
extern u8 G_71017B3B48[] __asm__("g_71017B3B48");

struct Obj6419A0 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x16];
    u16 mUnk22;  // 0x22
    u8 mPad24[0x4];
    u16 mUnk28;  // 0x28
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_71006419A0(Obj6419A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006419A0");

// 0x71006419A0
void Fn_71006419A0(Obj6419A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk04;
    u32 m4;
    if (((v0 >> 6) & 1) != 0) {
        u64 v1 = self->mUnk40;
        self->mUnk04 = v0 & 0xFFFFFFBFu;
        u64 v2 = (u64)(s16)self->mUnk28;
        u64 v3 = self->mUnk30;
        u64 l8 = At<u64>((u8*)self + (u64)v2, 0x0);
        for (;;) {
            u8* t2 = (u8*)((u64)(G_71017B3B48) + ((u64)At<u8>(l8, 0) << 3));
            u64 r0 = ((u64 (*)(void*, u64, u64))At<u64>(t2, 0))((u8*)l8 + 0x1, v1, v3);
            if (r0 == 0) {
                break;
            }
            l8 = r0;
        }
        u32 v7 = self->mUnk04;
        u32 t3 = v7 | 0x80u;
        self->mUnk04 = t3;
        m4 = t3;
    } else {
        m4 = v0;
    }
    u32 m13;
    if (((m4 >> 7) & 1) != 0) {
        u64 v8 = self->mUnk40;
        u64 v9 = self->mUnk48;
        self->mUnk04 = m4 & 0xFFFFFF7Fu;
        u64 v10 = (u64)(s16)self->mUnk28;
        u64 l14 = At<u64>((u8*)self + v10, 0x8);
        for (;;) {
            u8* t6 = (u8*)((u64)(gNotify) + ((u64)At<u8>(l14, 0) << 3));
            u64 r1 = ((u64 (*)(void*, u64, u64))At<u64>(t6, 0))((u8*)l14 + 0x1, v9, v8);
            if (r1 == 0) {
                break;
            }
            l14 = r1;
        }
        u32 v14 = self->mUnk04;
        u32 t7 = self->mUnk08 & 0x300u;
        u32 t8 = v14 | t7;
        u32 v16 = self->mUnk22;
        self->mUnk04 = t8;
        self->mUnk22 = (u16)(v16 + 1);
        m13 = t8;
    } else {
        m13 = m4;
    }
    if (((m13 >> 8) & 1) != 0) {
        u32 t10 = m13 & 0xFFFFFEFFu;
        u64 v17 = (u64)(s16)self->mUnk28;
        self->mUnk04 = t10;
        At<u16>((u8*)self + v17, 0x28) = (u16)self->mUnk22;
        u64 v19 = (u64)(s16)self->mUnk28;
        u64 v20 = At<u64>((u8*)self + v19, 0x20);
        if (v20 != 0) {
            u64 l16 = v20;
            for (;;) {
                ((u64 (*)(u64, u64))VtableEntry(l16, 0x18))(l16, a1);
                u64 v23 = At<u64>(l16, 0x38);
                if (v23 == 0) {
                    break;
                }
                l16 = v23;
            }
        }
    }
}
