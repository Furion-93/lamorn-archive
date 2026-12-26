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

void RawMemset(void*, int, u64) __asm__("memset");

struct ObjE796A8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
};

struct RetE796A8 {
    u8 mPad0[0x18];
};

RetE796A8 Fn_7100E796A8(ObjE796A8* self, u64 a1, f32 f0) __asm__("Fn_7100E796A8");

// 0x7100E796A8
RetE796A8 Fn_7100E796A8(ObjE796A8* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    RetE796A8 ret;
    u64 v0 = self->mUnk30;
    if (v0 == 0) {
        goto tail0;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 r0 = ((u64 (*)(u64, u64))VtableEntry(l2, 0x80))(l2, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v4 = At<u64>(At<u64>(l2, 0), 0x88);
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
        bool r2 = ((bool (*)(u64, u64, void*))VtableEntry(v6, 0x60))(v6, 0x17, loc8);
        if (!r2) {
            RawMemset(&ret, 0, 0x58);
        } else {
            u64 v9 = At<u64>(loc8, 0);
            new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v9, 0x28))(v9, a1));
        }
        return ret;
    }
}
