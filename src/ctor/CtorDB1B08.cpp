// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemset(u64, int, u64) __asm__("memset");

struct ObjDB1B08 {
    u8 mPad00[0x44];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x4];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
};

void InitDB1B08(ObjDB1B08* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DB1B08
[[gnu::cold]] void InitDB1B08(ObjDB1B08* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4,
                               f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x18];
    u8* v0 = (u8*)(self->mUnk60);
    u32 v1 = At<u32>(v0, 0x10);
    if (v1 != 0) {
        u32 v2 = At<u32>(v0, 0x18);
        if (v2 != 0) {
            u64 l8 = (u64)self;
            u64 l10 = 0;
            u64 l11 = 0;
            for (;;) {
                u8* words = At<u8*>(v0, 0x28);
                u64 word = (u64)l10 >> 3;
                asm("" : "+r"(word));
                u32 v4 = At<u32>(words + (word & 0x1FFFFFFFFFFFFFFCull), 0x0);
                u32 t3 = (u32)(v4 >> ((u32)(u64)l10 & 31));
                u32 m2;
                u64 m0;
                if (((t3 >> 0) & 1) == 0) {
                    m2 = v2;
                    m0 = l8;
                } else {
                    u32 v6 = self->mUnk44;
                    u32 v7 = self->mUnk4C;
                    u64 v9 = At<u64>(At<u8*>(self->mUnk60, 0x8) + (u64)l11, 0x0);
                    u8* v10 = (u8*)(At<u64>(a2, 0));
                    At<u64>(loc8, 0) = 0;
                    At<u32>(loc8, 0x8) = 0;
                    At<u64>(loc8, 0xC) = 0x2A0000002A0;
                    At<u32>(loc8, 0x14) = 1;
                    u64 v11 = At<u64>(v10, 0x20);
                    u64 r0 = ((u64 (*)(void*, u64, u64, u32, u32, u32, u32, void*))v11)(
                        a2, a1, v9, (u64)v6, (u64)v7, 0, (u32)(u64)l10, loc8);
                    m2 = At<u32>(v0, 0x18);
                    m0 = r0;
                }
                if (l10 + 1 < (u64)m2) {
                    l8 = m0;
                    l10 = l10 + 1;
                    l11 = (u64)l11 + 0x10;
                    v2 = m2;
                    continue;
                }
                break;
            }
        }
        u64 v13 = (u64)(s32)At<u32>(v0, 0x20);
        At<u32>(v0, 0x10) = 0;
        if ((u32)v13 != 0) {
            RawMemset(At<u64>(v0, 0x28), 0, v13 << 2);
        }
        u64 v15 = (u64)(s32)At<u32>(v0, 0x38);
        if ((u32)v15 != 0) {
            RawMemset(At<u64>(v0, 0x40), 0, v15 << 2);
        }
    }
}
