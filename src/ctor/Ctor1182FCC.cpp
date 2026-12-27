// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71001E3838(void*, u64, f32) __asm__("Fn_71001E3838");
f32 Progress11831CC_Get(void*) __asm__("_ZN15Progress11831CC3GetEv");

struct Obj1182FCC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x1C];
    u8 mUnk5C;  // 0x5C
};

void Init1182FCC(Obj1182FCC* self, u8* a1);

// 0x7101182FCC
void Init1182FCC(Obj1182FCC* self, u8* a1) {  // hot
    if (self->mUnk5C != 0) {  // count 1001
        asm("");  // count 1001
        return;
    }
    self->mUnk5C = 1;  // count 641
    u8* v1 = At<u8*>(self, -0x10);  // count 641
    u64 r0 = ((u64 (*)(void*, void*, u64))VtableEntry(a1, 0x38))(a1, v1 + 0x40, 0xF0240D23);  // count 641
    if (r0 == 0) {  // count 641
        return;
    }
    u32 r1 = ((u32 (*)(u64))VtableEntry(r0, 0x10))(r0);  // count 513
    if ((u32)r1 != 0xF0240D23u) {  // count 513
        return;
    }
    if (At<u32>(r0, 0x100) == 0) {  // count 410
        return;
    }
    u32 v8 = At<u8>(At<u64>(self, -0x10), 0xD8);  // count 328
    f32 m6;  // count 328
    if (v8 != 0) {  // count 328
        f32 r2 = Progress11831CC_Get((u8*)self - 0x18);  // count 135
        m6 = r2;  // count 135
    } else {
        u64 v9 = self->mUnk38;  // count 263
        f32 m0;  // count 263
        if (v9 == 0) {  // count 263
            m0 = 0.0f;
        } else {
            u8* field1 = (u8*)r0 + 0xC0;  // count 210
            asm volatile("" : : "r"(field1));  // count 210
            ((void (*)(void*))At<u64>(self->mUnk08, 0xC0))((u8*)self + 0x8);  // count 210
            f32 r4 = ((f32 (*)(u64, void*))VtableEntry(v9, 0x20))(v9, field1);  // count 210
            m0 = r4;  // count 210
        }
        m6 = m0;
    }
    Fn_71001E3838((u8*)self + 0x40, r0, m6 * At<f32>(r0, 0x168));  // count 168
}
