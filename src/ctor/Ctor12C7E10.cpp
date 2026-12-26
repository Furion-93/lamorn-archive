// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012C7ED8(void*, void*) __asm__("Fn_71012C7ED8");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12C7E10 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

f32 Fn_71012C7E10(Obj12C7E10* self, u8* a1) __asm__("Fn_71012C7E10");

// 0x71012C7E10
f32 Fn_71012C7E10(Obj12C7E10* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = CastBody(r0);
    u64 v1 = self->mUnk08;
    u32 v2 = At<u8>(v1, 0x78);
    f32 m6;
    u64 m7;
    if (v2 == 0) {
        u64 t0 = (u64)((At<u32>(r1, 0x398) == 0) ? (u64)((u64)v1 + 0x54) : (u64)((u64)v1 + 0x58));
        f32 v4 = At<f32>(t0, 0);
        m6 = v4;
        m7 = r1;
    } else {
        u32 v5 = At<u8>(r1, 0x450);
        f32 m2;
        u64 m3;
        if (v5 != 0) {
            m2 = At<f32>(r1, 0x44C);  // cold
            m3 = r1;  // cold
        } else {
            u64 r2 = Fn_71012C7ED8(self, a1);
            f32 m0;
            if ((r2 >> 32) != 0) {
                m0 = __builtin_bit_cast(f32, (u32)r2);  // warm 1
            } else {
                u32 v7 = At<u32>(r1, 0x398);
                u64 v8 = self->mUnk08;
                u64 t3 = (u64)((u64)((u64)v8 + 0x58));
                if (!(v7 != 0))  // cold
                    t3 = (u64)((u64)((u64)v8 + 0x54));  // cold
                m0 = At<f32>(t3, 0);
            }
            m2 = m0;
            m3 = r2;
        }
        m6 = m2;
        m7 = m3;
    }
    return m6;
}
