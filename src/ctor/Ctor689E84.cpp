// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj689E84 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

struct Arg1_689E84 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void* Fn_7100689E84(Obj689E84* self, Arg1_689E84* a1) __asm__("Fn_7100689E84");

// 0x7100689E84
void* Fn_7100689E84(Obj689E84* self, Arg1_689E84* a1) {  // hot
    self->mUnk00 = a1->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = a1->mUnk08;
    if (v1 != v2) {
        ReleaseRefAtWarm1((u8*)self + 0x10);  // count 188
        self->mUnk08 = a1->mUnk08;  // count 188
        u64 v9 = (u64)Got_7101822E08;  // count 188
        self->mUnk10 = a1->mUnk10;  // count 188
        a1->mUnk08 = 0;  // count 188
        a1->mUnk10 = v9;  // count 188
        ADD_REF_COUNT(v9);  // count 185
    }
    u64 v10 = self->mUnk18;  // count 100000
    u64 v11 = a1->mUnk18;  // count 100000
    if (v10 != v11) {  // count 100000
        ReleaseRefAtWarm1((u8*)self + 0x20);  // count 170
        self->mUnk18 = a1->mUnk18;  // count 170
        u64 v17 = a1->mUnk20;  // count 170
        u64 v18 = (u64)Got_7101822E08;  // count 170
        self->mUnk20 = v17;  // count 170
        a1->mUnk18 = 0;  // count 170
        a1->mUnk20 = v18;  // count 170
        ADD_REF_COUNT(v18);  // count 167
    }
    self->mUnk28 = (u8)a1->mUnk28;  // count 100000
    return self;  // count 100000
}
