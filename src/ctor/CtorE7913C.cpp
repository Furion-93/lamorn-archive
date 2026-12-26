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

struct ObjE7913C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
};

struct RetE7913C {
    u8 mPad0[0x18];
};

RetE7913C InitE7913C(ObjE7913C* self, u64 a1, f32 f0);

// 0x7100E7913C
RetE7913C InitE7913C(ObjE7913C* self, u64 a1, f32 f0) {
    RetE7913C ret;
    u64 v0 = self->mUnk30;
    u64 m29;
    u64 m20;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 m1;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 r0 = ((u64 (*)(u64, u64))VtableEntry(l2, 0x38))(l2, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                m1 = At<u64>(l2, 0);  // cold
                break;
            }
            u64 v4 = At<u64>(l2, 0x168);
            if (v4 != 0) {
                l0 = 0.0f;
                l1 = r0;
                l2 = v4;
                continue;
            }
            goto tail0;
        }
        m29 = m1;
        m20 = l2;
        goto tail1;
    }
    tail0:;
    {
        u64 v5 = self->mUnk08;
        m29 = At<u64>(v5, 0);
        m20 = v5;
    }
    tail1:;
    u64 v7 = At<u64>(m29, 0x48);
    new (&ret) Result(((Result (*)(u64, u64, u64))v7)(m20, a1, v7));
    return ret;
}
