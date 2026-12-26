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

u64 Init76FB30(Obj76FB30* self);

// 0x710076FB30
u64 Init76FB30(Obj76FB30* self) {
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    f32 v1 = self->mUnk88;
    f32 v2 = self->mUnk8C;
    if (!(!(v1 > v2))) {
        if (v2 >= 0.0f) {
            if (!((u32)(self->mUnk9C & 0xFFFFFFBFu) != 0)) {
                self->mUnk9C = 0;
            }
        }
    }
    f32 v4 = self->mUnk90;
    if (!(!(v1 < v4))) {
        if (v4 <= 0.0f) {
            u32 t1 = self->mUnk9C & 0xFFFFFFBFu;
            if (t1 == 1) {
                self->mUnk9C = (u8)t1;
            }
        }
    }
    u64 v6 = self->mUnk80;
    At<u32>(self, 0x88) = 0;
    if (v6 != 0) {
        ((void (*)(u64, f32, f32))VtableEntry(v6, 0x60))(v6, 0.0f, v4);
    }
    u32 t2 = self->mUnk9C & 0xC0u;
    u8* v10 = (u8*)self->mUnk30;
    self->mUnk9C = (u8)(t2 | 1);
    self->mUnkA8 = At<f32>(v10, 0x9C);
    u64 v12 = At<u64>(v10, 0x68);
    u64 m10;
    if (v12 != 0) {
        u64 r1 = QueryOrDefault(v10 + 0x68);
        m10 = r1;
    } else {
        m10 = 0;
    }
    u64 v13 = self->mUnkB0;
    u64 m14;
    if (v13 != m10) {
        self->mUnkB0 = m10;
        u64 m12;
        if (v13 == 0) {
            m12 = m10;
        } else {
            ((void (*)(u64, f32, f32))VtableEntry(v13, 0x8))(v13, JUNK_S(0), JUNK_S(1));
            m12 = self->mUnkB0;
        }
        m14 = m12;
    } else {
        m14 = m10;
    }
    if (m14 != 0) {
        f32 v18 = At<f32>((u8*)self->mUnk30, 0x9C);
        ((void (*)(u64, f32, f32))VtableEntry(m14, 0x28))(m14, v18, JUNK_S(1));
        u64 v21 = self->mUnkB0;
        ((void (*)(u64, f32))VtableEntry(v21, 0x38))(v21, self->mUnkA8);
        u64 v25 = self->mUnkB0;
        u64 v28 = (u64)VtableEntry(v25, 0x30);
        return ((u64 (*)(u64, u64, f32))v28)(v25, v28, self->mUnkA8);
    }
    return m14;
}
