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

struct ObjD441A4 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
};

struct RetD441A4 {
    u8 mPad0[0x18];
};

RetD441A4 Fn_7100D441A4(ObjD441A4* self, u64 a1, f32 f0) __asm__("Fn_7100D441A4");

// 0x7100D441A4
RetD441A4 Fn_7100D441A4(ObjD441A4* self, u64 a1, f32 f0) {
    RetD441A4 ret;
    u64 v0 = self->mUnk50;
    if (v0 == 0) {
        goto tail0;
    } else {
        f32 l0 = f0;
        u32 l1 = (u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>(l2, 0x10);
            u64 r0 = ((u64 (*)(u64, u64))VtableEntry(v1, 0x38))(v1, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v4 = At<u64>(l2, 0x10);  // cold
                u64 v6 = At<u64>(At<u64>(v4, 0), 0x48);  // cold
                new (&ret) Result(((Result (*)(u64, u64, u64))v6)(v4, a1, v6));  // cold
                return ret;  // cold
            }
            u64 v7 = At<u64>(l2, 0x8);
            if (v7 != 0) {
                l0 = 0.0f;
                l1 = r0;
                l2 = v7;
                continue;
            }
            goto tail0;
        }
    }
    tail0:;
    {
        RawMemset(&ret, 0, 0x58);
        return ret;
    }
}
