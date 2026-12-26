// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Obj689D78 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

struct Arg1_689D78 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void* Fn_7100689D78(Obj689D78* self, Arg1_689D78* a1) __asm__("Fn_7100689D78");

// 0x7100689D78
void* Fn_7100689D78(Obj689D78* self, Arg1_689D78* a1) {
    self->mUnk00 = a1->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = a1->mUnk08;
    if (v1 != v2) {
        u32 t1 = DROP_REF_COUNT(self->mUnk10);  // count 300
        if ((s32)t1 <= 0) {  // count 50
            u64 v4 = self->mUnk10;  // count 50
            ((void (*)(u64))(At<u64>(At<u8*>(v4, 0), 0x8)))(v4);  // count 50
        }
        self->mUnk08 = a1->mUnk08;  // count 50
        u64 v8 = a1->mUnk10;  // count 50
        self->mUnk10 = v8;  // count 50
        ADD_REF_COUNT(v8);  // count 50
    }
    u64 v9 = self->mUnk18;
    u64 v10 = a1->mUnk18;
    if (v9 != v10) {
        u32 t9 = DROP_REF_COUNT(self->mUnk20);  // count 300
        if ((s32)t9 <= 0) {  // count 50
            u64 v12 = self->mUnk20;  // count 50
            ((void (*)(u64))(At<u64>(At<u8*>(v12, 0), 0x8)))(v12);  // count 50
        }
        self->mUnk18 = a1->mUnk18;  // count 50
        u64 v16 = a1->mUnk20;  // count 50
        self->mUnk20 = v16;  // count 50
        ADD_REF_COUNT(v16);  // count 50
    }
    self->mUnk28 = (u8)((u32)a1->mUnk28);
    return self;
}
