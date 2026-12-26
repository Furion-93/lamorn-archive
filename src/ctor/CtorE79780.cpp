// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct ObjE79780 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
};

struct RetE79780 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

RetE79780 Fn_7100E79780(ObjE79780* self, u64 a1, f32 f0) __asm__("Fn_7100E79780");

// 0x7100E79780
RetE79780 Fn_7100E79780(ObjE79780* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    RetE79780 ret;
    u64 v0 = self->mUnk30;
    if (v0 == 0) {
        goto tail0;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 r0 = ((u64 (*)(u64, u64))VtableEntry(l2, 0x38))(l2, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v4 = At<u64>(At<u64>(l2, 0), 0x90);
                new (&ret) Result(((Result (*)(u64, u64, u64))v4)(l2, a1, v4));
                return ret;
            }
            u64 v5 = At<u64>(l2, 0x168);
            if (v5 != 0) {
                l0 = 0.0f;
                l1 = r0;
                l2 = v5;
                continue;
            }
            goto tail0;
        }
    }
    tail0:;
    {
        u64 v6 = self->mUnk08;
        At<u64>(loc8, 0) = 0;
        bool r2 = ((bool (*)(u64, u64, void*))VtableEntry(v6, 0x60))(v6, 2, loc8);
        if (!r2) {
            ret.mUnk10 = 0;
            ret.mUnk18 = 0;
            ret.mUnk00 = 0;
            ret.mUnk08 = 0;
            At<u64>(&ret, 0x20) = 0;
            ret.mUnk28 = 0;
            At<u8>(&ret, 0x21) = 0xFF;
        } else {
            u64 v9 = At<u64>(loc8, 0);
            new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v9, 0x10))(v9, a1));
        }
        return ret;
    }
}
