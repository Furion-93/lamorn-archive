// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u32 Fn_71001E3838(void*, u64, f32) __asm__("Fn_71001E3838");
f32 Progress11831CC_Get(void*) __asm__("_ZN15Progress11831CC3GetEv");

struct Obj899924 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x1C];
    u8 mUnk74;  // 0x74
};

struct Arg1_899924 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100899924(Obj899924* self, Arg1_899924* a1) __asm__("Fn_7100899924");

// 0x7100899924
u32 Fn_7100899924(Obj899924* self, Arg1_899924* a1) {
    self->mUnk74 = 1;
    u8* v0 = (u8*)self->mUnk08;
    u64 r0 = ((u64 (*)(void*, void*, u64))At<u64>(a1->mUnk00, 0x38))(a1, v0 + 0x40, 0xF0240D23);
    if (r0 != 0) {
        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
        if ((u32)r1 != 0xF0240D23u) {
            return r1;
        }
        if (At<u32>(r0, 0x100) == 0) {
            return r1;
        }
        u32 v7 = At<u8>(self->mUnk08, 0xD8);
        f32 m6;
        if (v7 != 0) {
            f32 r2 = Progress11831CC_Get(self);
            m6 = r2;
        } else {
            u64 v8 = self->mUnk50;
            f32 m0;
            if (v8 == 0) {
                m0 = 0.0f;
            } else {
                ((void (*)(void*))At<u64>(self->mUnk20, 0xC0))((u8*)self + 0x20);
                f32 r4 = ((f32 (*)(u64, void*))VtableEntry(v8, 0x20))(v8, (u8*)r0 + 0xC0);
                m0 = r4;
            }
            m6 = m0;
        }
        return Fn_71001E3838((u8*)self + 0x58, r0, m6 * At<f32>(r0, 0x168));
    }
    return r0;
}
