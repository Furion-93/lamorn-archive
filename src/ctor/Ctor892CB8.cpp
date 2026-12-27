// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71005847A4(u64) __asm__("Fn_71005847A4");
u32 FacesTarget892D40(void*, u64, u64, f32) __asm__("_Z17FacesTarget892D40P11Owner892D40P11EntityWorldmf");
f32 cosf(f32) __asm__("cosf");

struct Obj892CB8 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7100892CB8(Obj892CB8* self, u64 a1, u64 a2) __asm__("Fn_7100892CB8");

// 0x7100892CB8
[[gnu::cold]] u32 Fn_7100892CB8(Obj892CB8* self, u64 a1, u64 a2) {
    u64 r0 = Fn_71005847A4(a2);
    f32 m0;
    if (r0 != 0) {
        asm("");  // warm 1
        f32 r1 = cosf(At<f32>(r0, 0xC) * At<f32>(kDegToRadCF, 0));  // warm 1
        m0 = r1;  // warm 1
    } else {
        asm("");  // warm 1
        m0 = 0.5f;  // warm 1
    }
    if (self->mUnkAE8 == 0) {
        return 0;
    }
    u64 v3 = self->mUnkAF0;
    u8* v4 = (u8*)self->mUnkAB0;
    asm volatile("" ::: "memory");
    u64 v5 = (u64)(s32)At<u32>(v3, 0);
    u64 t1 = (u64)(v4) + (v5 << 2);
    asm volatile("" ::: "memory");
    u64 v6 = (u64)(s32)At<u32>(t1, 0);
    u64 v7 = self->mUnkAA0;
    u64 t2 = v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s32)(s32)0x8Cu;
    return FacesTarget892D40(self, a1, (u64)At<u32>(t2, 0x7C), m0);
}
