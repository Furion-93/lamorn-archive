// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj76FB30 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0xB];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

void Init76FB30(Obj76FB30* self);

// 0x710076FB30
[[gnu::cold]] void Init76FB30(Obj76FB30* self) {  // hot
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 1001
        return;
    }
    f32 v1 = self->mUnk88;  // count 801
    f32 v2 = self->mUnk8C;  // count 801
    if (!(!(v1 > v2))) {  // count 801
        if (v2 >= 0.0f) {
            if (!((u32)(self->mUnk9C & 0xFFFFFFBFu) != 0)) {  // count 44
                self->mUnk9C = 0;  // count 36
            }
        }
    }
    f32 v4 = self->mUnk90;  // count 513
    if (!(!(v1 < v4))) {  // count 513
        if (v4 <= 0.0f) {
            u32 t1 = self->mUnk9C & 0xFFFFFFBFu;  // count 19
            if (t1 == 1) {  // count 19
                self->mUnk9C = (u8)t1;  // count 15
            }
        }
    }
    u64 v6 = self->mUnk80;  // count 328
    At<u32>(self, 0x88) = 0;  // count 328
    if (v6 != 0) {  // count 328
        ((void (*)(u64, f32, f32))VtableEntry(v6, 0x60))(v6, 0.0f, v4);  // count 55
    }
    u32 t2 = self->mUnk9C & 0xC0u;  // count 263
    u8* v10 = (u8*)self->mUnk30;  // count 263
    self->mUnk9C = (u8)(t2 | 1);  // count 263
    self->mUnkA8 = At<f32>(v10, 0x9C);  // count 263
    u64 v12 = At<u64>(v10, 0x68);  // count 263
    u64 m10;  // count 263
    if (v12 != 0) {  // count 263
        u64 r1 = QueryOrDefault(v10 + 0x68);  // count 29
        m10 = r1;  // count 29
    } else {
        m10 = 0;
    }
    u64 v13 = self->mUnkB0;  // count 168
    u64 m14;  // count 168
    if (v13 != m10) {  // count 168
        self->mUnkB0 = m10;  // count 86
        u64 m12;  // count 86
        if (v13 == 0) {  // count 86
            m12 = m10;
        } else {
            ((void (*)(u64, f32, f32))VtableEntry(v13, 0x8))(v13, JUNK_S(0), JUNK_S(1));  // count 69
            m12 = self->mUnkB0;  // count 69
        }
        m14 = m12;
    } else {
        m14 = m10;
    }
    if (m14 != 0) {
        f32 v18 = At<f32>((u8*)self->mUnk30, 0x9C);  // count 23
        ((void (*)(u64, f32, f32))VtableEntry(m14, 0x28))(m14, v18, JUNK_S(1));  // count 23
        u64 v21 = self->mUnkB0;  // count 23
        ((void (*)(u64, f32))VtableEntry(v21, 0x38))(v21, self->mUnkA8);  // count 23
        u64 v25 = self->mUnkB0;  // count 23
        u64 v28 = (u64)VtableEntry(v25, 0x30);  // count 23
        ((u64 (*)(u64, u64, f32))v28)(v25, v28, self->mUnkA8);  // count 23
        return;  // count 23
    }
}
