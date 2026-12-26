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

struct ObjDCEACC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetDCEACC {
    u8 mPad0[0x18];
};

struct Arg1_DCEACC {
    u64 mUnk00;  // 0x00
};

RetDCEACC Fn_7100DCEACC(ObjDCEACC* self, Arg1_DCEACC* a1) __asm__("Fn_7100DCEACC");

// 0x7100DCEACC
RetDCEACC Fn_7100DCEACC(ObjDCEACC* self, Arg1_DCEACC* a1) {
    alignas(8) u8 loc18[0x18];
    RetDCEACC ret;
    u64 r0 = ((u64 (*)(void*, u64))At<u64>(a1->mUnk00, 0x38))(a1, 0x15);
    if ((((u32)r0 >> 0) & 1) == 0) {
        u64 v2 = self->mUnk08;  // cold
        At<u64>(loc18, 0) = 0;  // cold
        u64 r1 = ((u64 (*)(u64, u64, void*))VtableEntry(v2, 0x60))(v2, 0x17, loc18);  // cold
        if ((((u32)r1 >> 0) & 1) == 0) {  // cold
            RawMemset(&ret, 0, 0x58);  // cold
        } else {
            u64 v5 = At<u64>(loc18, 0);  // warm 1
            new (&ret) Result(((Result (*)(u64, void*))VtableEntry(v5, 0x28))(v5, a1));  // warm 1
        }
        return ret;  // warm 1
    }
    u64 r4 = ((u64 (*)(void*))At<u64>(a1->mUnk00, 0x20))(a1);
    u64 v10 = self->mUnk08;
    u64 v12 = At<u64>(At<u64>(v10, 0), 0x48);
    new (&ret) Result(((Result (*)(u64, u64, u64))v12)(v10, r4, v12));
    return ret;
}
