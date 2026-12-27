// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 Fn_7100968F20(void*) __asm__("Fn_7100968F20");

struct Obj968E10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_968E10 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100968E10(Obj968E10* self, u64 a1, Arg2_968E10* a2) __asm__("Fn_7100968E10");

// 0x7100968E10
[[gnu::cold]] u64 Fn_7100968E10(Obj968E10* self, u64 a1, Arg2_968E10* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (u64)(((__int128)(s64)0x6666666666666667ull * (__int128)(s64)t0) >> 64);
    u64 t2 = (s64)t1 >> 4;
    u64 t3 = t2 + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u32 t5 = (u32)t4 + 1;
    u64 m8;
    if (t5 > v2) {
        u64 r0 = Fn_7100968F20(self);  // cold
        m8 = r0;  // cold
    } else {
        m8 = ({ register u64 j_ __asm__("x0"); __asm__ volatile("" : "=r"(j_)); j_; });
    }
    if (!((s64)(u64)((~t3) + t4) < 0)) {
        u64 l0 = t4 - t3;
        asm("" : "+r"(l0));
        u64 l1 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u) - 0x28ull;
        for (;;) {
            u64 v3 = self->mUnk08;
            u8* t10 = (u8*)(v3 + l1);
            At<u32>(t10, 0x28) = At<u32>(t10, 0);
            At<Copy8<24>>(t10, 0x30) = At<Copy8<24>>(t10, 0x8);
            u64 v8 = At<u64>(t10, 0x20);
            At<u64>(t10, 0x48) = v8;
            if (v8 != 0) {
                At<void*>(t10, 0x30) = t10 + 0x30;  // cold
            }
            bool more = (s64)l0 > 1;
            l0 = l0 - 1;
            asm("" : "+r"(l0));
            l1 = l1 - 0x28;
            asm("" : "+r"(l1));
            if (!more)
                break;
        }
    }
    u64 v9 = self->mUnk08;
    u8* t12 = (u8*)(v9 + t3 * 0x28ull);
    At<u32>(t12, 0) = a2->mUnk00;
    At<u64>(t12, 0x10) = 0;
    At<u64>(t12, 0x18) = 0;
    At<u64>(t12, 0x20) = 0;
    At<u64>(t12, 0x8) = 0;
    At<u64>(t12, 0x8) = a2->mUnk08;
    u64 v12 = a2->mUnk10;  // cold
    u64 v13 = a2->mUnk18;
    At<u64>(t12, 0x10) = v12;
    At<u64>(t12, 0x18) = v13;
    u64 v14 = a2->mUnk20;
    At<u64>(t12, 0x20) = v14;
    if (v14 != 0) {
        At<void*>(t12, 0x8) = t12 + 0x8;  // cold
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = (u32)(v15 + 1);
    return m8;
}
