// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71001E3838(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001E3838");
f32 Fn_7101192810(void*) __asm__("Fn_7101192810");

struct Obj11925B4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x1C];
    u8 mUnk5C;  // 0x5C
};

u64 Init11925B4(Obj11925B4* self, u8* a1);

// 0x71011925B4
u64 Init11925B4(Obj11925B4* self, u8* a1) {
    if (self->mUnk5C == 0) {
        self->mUnk5C = 1;
        u8* v1 = At<u8*>(self, -0x10);
        u64 r0 = ((u64 (*)(void*, void*, u64))VtableEntry(a1, 0x38))(a1, v1 + 0x40, 0xF0240D23);
        if (r0 == 0) {
            return r0;
        }
        u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
        if ((u32)r1 != 0xF0240D23u) {
            return r1;
        }
        if (At<u32>(r0, 0x100) == 0) {
            return r1;
        }
        u32 v8 = At<u8>(At<u64>(self, -0x10), 0xD4);
        f32 m6;
        if (v8 != 0) {
            f32 r2 = Fn_7101192810((u8*)self - 0x18);
            m6 = r2;
        } else {
            u64 v9 = self->mUnk38;
            f32 m0;
            if (v9 == 0) {
                m0 = 0.0f;
            } else {
                ((void (*)(void*))At<u64>(self->mUnk08, 0xC0))((u8*)self + 0x8);
                f32 r4 = ((f32 (*)(u64, void*))VtableEntry(v9, 0x20))(v9, (u8*)r0 + 0xC0);
                m0 = r4;
            }
            m6 = m0;
        }
        f32 v14 = At<f32>(r0, 0x168);
        f32 t0 = m6 * v14;
        return Fn_71001E3838((u8*)self + 0x40, r0, t0, v14, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    }
    return (u64)self;
}
