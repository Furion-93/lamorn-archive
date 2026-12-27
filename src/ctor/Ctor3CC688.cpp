// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71003CC730(u64, u64, u64, u64, u64, void*, u64, u64, f32) __asm__("Fn_71003CC730");

struct Obj3CC688 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init3CC688(Obj3CC688* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10);

// 0x71003CC688
u32 Init3CC688(Obj3CC688* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10) {  // hot
    alignas(8) u8 loc8[0x18];
    u64 m2;
    asm volatile("" ::: "memory");
    u8* v0 = (u8*)self->mUnk08;
    u32 v1 = At<u8>(v0, 0x109);
    if (v1 != 0) {
        m2 = 0;  // cold
    } else {
        f32 v2 = At<f32>(v0, 0xE8);
        f32 v3 = At<f32>(v0, 0xEC);
        f32 v4 = At<f32>(kEpsilon, 0);
        u64 m0;
        if (!(__builtin_fabsf(v2 - v3) < v4)) {
            m0 = 0;  // warm 1
        } else {
            At<u64>(loc8, 0x8) = 0x3FC90FDBBFC90FDB;
            At<f32>(loc8, 0) = v3;
            At<f32>(loc8, 0x4) = v3;
            At<u32>(loc8, 0x10) = 0x40490FDB;
            At<f32>(loc8, 0x14) = v3;  // warm 100
            u64 r0 = Fn_71003CC730(a4, a5, a6, a7, a8, loc8, a9, a10, At<f32>(v0, 0xFC));
            m0 = r0;
        }
        m2 = m0;
    }
    auto lhs = Opaque((u32)m2);
    auto rhs = 1;
    return lhs & rhs;
}
