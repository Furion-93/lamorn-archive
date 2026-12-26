// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71005457C0(void*, u64, void*, u64, void*, u32) __asm__("Fn_71005457C0");
u64 Fn_71007ED284(u64, u64) __asm__("Fn_71007ED284");
u64 Fn_710090DC88(u64, u64, void*) __asm__("Fn_710090DC88");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct Obj9743F0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init9743F0(Obj9743F0* self, u64 a1, u8* a2, u64 a3);

// 0x71009743F0
u64 Init9743F0(Obj9743F0* self, u64 a1, u8* a2, u64 a3) {
    alignas(4) u8 locC[0xE4];
    Fn_71005457C0(self, a1, a2, a3, ((u8*)self->mUnk30) + 0xA4, 0);
    Fn_71005457C0(self, a1, a2, (u64)(u32)a3, ((u8*)self->mUnk30) + 0x90, 0);
    u64 r2 = Fn_71007ED284(self->mUnk20, a1);
    u64 m4;
    if (r2 == 0) {
        m4 = r2;
    } else {
        u64 v3 = self->mUnk20;
        u32 v4 = At<u32>(a2, 0);
        u32 v5 = At<u8>(a2, 0x34);
        u32 m3;
        if (v5 == 0) {
            m3 = 0;  // cold
        } else {
            RawMemcpy(locC + 0x8, (u64)((u64)a2 + 0x4), 0x30);
            RawMemcpy(locC + 0x40, (u64)((u64)a2 + 0x4), 0x30);
            m3 = 1;
        }
        u32 v6 = At<u32>(v3, 0x18);
        u64 v7 = At<u64>(v3, 0x38);
        At<u8>(locC, 0x70) = (u8)m3;
        At<u8>(locC, 0x38) = (u8)v5;
        At<u32>(locC, 0x3C) = v4;
        At<u32>(locC, 0) = 3;
        At<u32>(locC, 0x4) = v4;
        At<u8>(locC, 0xA8) = 1;
        At<u32>(locC, 0x74) = v6;
        RawMemcpy(locC + 0x78, v7, 0x30);
        u64 r6 = Fn_710090DC88(r2, a1, locC);
        m4 = r6;
    }
    return m4;
}
