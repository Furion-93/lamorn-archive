// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710047C298(void*, u64, void*) __asm__("Fn_710047C298");
u64 Fn_710047C8A0(u64, u64, f32) __asm__("Fn_710047C8A0");

struct Obj47C1EC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 Init47C1EC(Obj47C1EC* self, u64 a1, f32 f0);

// 0x710047C1EC
u64 Init47C1EC(Obj47C1EC* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[4];
    u64 v0 = self->mUnk80;
    u64 r0 = Fn_710047C8A0(v0, a1, f0);
    At<u8>(locC, 0) = (u8)(u32)r0;
    Fn_710047C298(self, a1, locC);
    u64 v1 = self->mUnk80;
    u64 m3;
    if (v1 == 0) {
        m3 = v1;
    } else {
        u32 v2 = At<u32>(v1, 0xAC);
        u32 m2;
        if ((u32)(v2 + 1) == 0) {
            u32 v3 = At<u8>(v1, 0x6C);  // cold
            u32 v4 = At<u8>(v1, 0xB9);  // cold
            m2 = (u32)(v3 != 0 && v4 != 0);  // cold
        } else {
            m2 = (u32)(At<u8>(v1, 0xB9) != 0);
        }
        m3 = (u64)(m2 != 0);
    }
    u64 v6 = self->mUnk48;
    if (v6 == 0) {
        return v6;
    }
    u32 v7 = self->mUnk1C;
    u32 t2 = 0;
    if (!((v7 & 0xF8u) != 0xD8u))  // cold
        t2 = (u32)((u32)m3);  // cold
    u64 v8 = At<u64>(v6, 0);
    u64 v9 = At<u64>(v8, 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v9)(v6, (u8*)self + 0x40, (u64)t2, v9);
}
