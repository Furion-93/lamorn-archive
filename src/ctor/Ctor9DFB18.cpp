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

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71009DFBCC(void*, u64, f32, f32, f32, f32) __asm__("Fn_71009DFBCC");

struct Obj9DFB18 {
    u64 mUnk00;  // 0x00
};

struct Ret9DFB18 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_9DFB18 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

Ret9DFB18 Fn_71009DFB18(Obj9DFB18* self, Arg1_9DFB18* a1) __asm__("Fn_71009DFB18");

// 0x71009DFB18
Ret9DFB18 Fn_71009DFB18(Obj9DFB18* self, Arg1_9DFB18* a1) {
    Ret9DFB18 ret;
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x28))(self);
    if (r0 == 0) {
        ret.mUnk00 = 0;  // cold
        ret.mUnk08 = kEmptyOwner;  // cold
        ADD_REF_COUNT(kEmptyOwner);  // cold
        return ret;  // cold
    }
    u64 v2 = (u64)(s32)a1->mUnk00;
    if (r0 != v2) {
        if (!(r0 <= v2)) {
            Fn_71009DFBCC(a1, r0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        }
        a1->mUnk00 = (u32)r0;
    }
    u64 v5 = At<u64>(self->mUnk00, 0x58);
    new (&ret) Result(((Result (*)(void*, u64, u64, u32, u64, u64, u64))v5)(self, a1->mUnk08, r0, 0, 0, 5, v5));
    return ret;
}
