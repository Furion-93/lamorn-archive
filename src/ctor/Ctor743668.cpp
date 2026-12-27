// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100745230(void*) __asm__("Fn_7100745230");

struct Obj743668 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init743668(Obj743668* self, u64 a1, u8* a2);

// 0x7100743668
[[gnu::cold]] u64 Init743668(Obj743668* self, u64 a1, u8* a2) {
    auto* keep = Opaque(self);
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t3 = ((s64)t1 >> 3) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 m4;
    u64 t4 = (u64)(s32)self->mUnk00;
    if (((u32)t4 + 1) > v2) {
        u64 r0 = Fn_7100745230(keep);  // cold
        m4 = r0;  // cold
    } else {
        m4 = (u64)self;
    }
    if (!((s64)(u64)((~t3) + t4) < 0)) {
        u64 l0 = t3 - t4;  // warm 1
        asm volatile("" ::: "memory");
        u64 l1 = (t4 + (t4 << 2)) << 2;
        for (;;) {
            u8* v3 = (u8*)keep->mUnk08;
            u64 t10 = l0 + 1;
            u64 v4 = At<u64>(v3 + (u64)l1, -0x14);  // cold
            At<u64>(v3 + (s64)l1, 0x0) = v4;
            auto lhs = v3;
            auto rhs = (u64)l1;
            At<u64>(v3 + (u64)l1, 0x8) = (u64)(At<u64>(lhs + rhs, -0xC));
            u32 v6 = At<u32>(v3 + (u64)l1, -4);
            At<u32>(v3 + (u64)l1, 0x10) = v6;
            if (!((u64)(l0 + 1) < l0)) {
                l0 = t10;
                l1 = (u64)l1 - 0x14;
                continue;
            }
            break;
        }
    }
    u64 t12 = (u64)(keep->mUnk08) + t3 * 0x14ull;
    At<Words<0x14>>(t12, 0x0) = At<Words<0x14>>(a2, 0x0);
    keep->mUnk00 = (u32)(keep->mUnk00) + 1;
    return m4;
}
