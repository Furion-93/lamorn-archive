// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void EraseBlobsA74680(void*, u64, u64) __asm__("_Z16EraseBlobsA74680P13BlobVecA74680P12Blob30A74680S2_");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2E2D5C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x30C];
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
};

void Init2E2D5C(Obj2E2D5C* self, u64 a1, u64 a2, f32 f0);

// 0x71002E2D5C
void Init2E2D5C(Obj2E2D5C* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = self->mUnk320;
    u64 t2 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t3 = (s64)((u64)a2 - v0) >> 4;
    u64 t5 = ((s64)t2 >> 3) + (t2 >> 63);
    u32 v1 = self->mUnk00;
    u64 t6 = t3 * 0xAAAAAAAAAAAAAAABull;
    self->mUnk00 = v1 + ((u32)t5 - (u32)t6);
    if (self->mUnk04 != 0) {
        u64 v3 = self->mUnk318;  // cold
        EraseBlobsA74680((u8*)self + 0x310, v3 + t5 * 0x30ull, v3 + t6 * 0x30ull);  // cold
        self->mUnk320 = self->mUnk318;  // cold
        return;
    }
    if ((u8*)t6 == (u8*)t5) return;
    if (t6 != (u64)(s32)self->mUnk08) {
        u8* items = (u8*)self + 0xC;
        u8* from = items + t6 * 0x30ull;
        u8* to = (u8*)self + t5 * 0x30ull + 0xC;
        do {
            RawMemcpy((u64)to, (u64)from, 0x30);
            from += 0x30;
            t5++;
            to += 0x30;
        } while (from != items + (s64)(s32)self->mUnk08 * 0x30);
    }
    self->mUnk08 = (u32)t5;
}
