// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100665920(void*) __asm__("Fn_7100665920");
u64 DestroySoundBufferPairs(u64) __asm__("_Z23DestroySoundBufferPairsP20SoundBufferPairArray");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj664F20 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init664F20(Obj664F20* self, u64 a1, u8* a2);

// 0x7100664F20
[[gnu::cold]] u64 Init664F20(Obj664F20* self, u64 a1, u8* a2) {  // hot
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x4924924924924925ull) >> 64);
    u64 t3 = ((s64)t1 >> 4) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u64 m0;
    if (((u32)t4 + 1) > v2) {
        u64 r0 = Fn_7100665920(self);  // cold
        m0 = r0;  // cold
    } else {
        m0 = (u64)self;
    }
    if ((s64)(u64)((~t3) + t4) >= 0) {
        u64 l0 = m0;  // count 10
        u64 l1 = t3 - t4;  // count 10
        u64 l2 = (t4 << 6) - (t4 << 3);  // count 10
        for (;;) {  // count 10
            u8* v3 = (u8*)self->mUnk08;  // cold
            u8* t10 = v3 + l2;  // cold
            RawMemcpy(t10, t10 - 0x38, 0x28);  // cold
            u32 v4 = At<u32>(t10, -0x10);  // cold
            u32 v5 = At<u32>(t10, -0xC);  // cold
            At<u32>(t10, 0x28) = v4;  // cold
            At<u32>(t10, 0x2C) = v5;  // cold
            At<u64>(t10, 0x30) = At<u64>(t10, -8);  // cold
            At<u64>(t10, -0x10) = 0;  // cold
            At<u64>(t10, -8) = 0;  // cold
            u64 v7 = self->mUnk08;  // cold
            u64 t12 = (u64)(((u64)((u8*)((u64)((u8*)l2 - 0x38)) + (u64)(v7))));  // cold
            u64 r2 = DestroySoundBufferPairs(t12);  // cold
            u64 t13 = l1 + 1;  // cold
            if ((u64)(l1 + 1) < l1) {  // cold
                break;  // cold
            }
            l0 = r2;  // cold
            l1 = t13;  // cold
            l2 = (u64)l2 - 0x38;  // cold
        }
    }
    u64 v8 = self->mUnk08;  // count 3000
    u64 t15 = (t3 << 6) - (t3 << 3);  // count 3000
    u64 t16 = v8 + t15;  // count 3000
    RawMemcpy((void*)t16, (void*)a2, 0x28);  // count 3000
    At<u32>(t16, 0x28) = At<u32>(a2, 0x28);  // count 3000
    At<u32>(t16, 0x2C) = At<u32>(a2, 0x2C);  // count 3000
    At<u64>(t16, 0x30) = At<u64>(a2, 0x30);  // count 3000
    At<u64>(a2, 0x28) = 0;  // count 3000
    At<u64>(a2, 0x30) = 0;  // count 3000
    u32 v12 = self->mUnk00;  // count 3000
    self->mUnk00 = v12 + 1;  // count 3000
    u64 v13 = self->mUnk08;  // count 3000
    return v13 + t15;  // count 3000
}
