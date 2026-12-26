// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindCastEntity6387EC(u64, u64) __asm__("_Z20FindCastEntity6387ECRK8ParamSetP11EntityWorld");
u64 FindCastEntity6388F0(u64, u64) __asm__("_Z20FindCastEntity6388F0RK8ParamSetP11EntityWorld");
u64 FindEntity6384F8(u64, u64) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
u64 FindEntity6385F4(u64, u64) __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");
u64 FindEntity6386F0(u64, u64) __asm__("_Z16FindEntity6386F0RK8ParamSetP11EntityWorld");

struct Obj6383E4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4C];
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

u32 Init6383E4(Obj6383E4* self, u64 a1);

// 0x71006383E4
u32 Init6383E4(Obj6383E4* self, u64 a1) {
    u32 m2;
    u32 m7;
    u64 v0 = self->mUnk20;
    u64 r0 = FindEntity6384F8(v0, a1);
    u32 t0 = r0 != 0;
    if (r0 != 0) {
        self->mUnk74 = At<u32>(r0, 0x18);
    }
    u64 r1 = FindEntity6385F4(v0, a1);
    u32 m0;
    if (r1 == 0) {
        m0 = 0;
    } else {
        self->mUnk78 = At<u32>(r1, 0x18);
        m0 = t0;
    }
    u64 r2 = FindEntity6386F0(v0, a1);
    u32 m1;
    if (r2 == 0) {
        m1 = 0;
    } else {
        self->mUnk7C = At<u32>(r2, 0x18);
        m1 = m0;
    }
    u64 r3 = FindCastEntity6387EC(v0, a1);
    u32 m6;
    if (r3 == 0) {
        m6 = 0;
    } else {
        u64 r4 = ((u64 (*)(u64))VtableEntry(r3, 0x10))(r3);
        if ((u32)r4 != 0xC8308724u) {
            m2 = 0;
        } else {
            self->mUnk80 = At<u32>(r3, 0x18);
            m2 = m1;
        }
        m6 = m2;
    }
    u64 r5 = FindCastEntity6388F0(v0, a1);
    u32 m11;
    if (r5 == 0) {
        m11 = 0;
    } else {
        u64 r6 = ((u64 (*)(u64))VtableEntry(r5, 0x10))(r5);
        if ((u32)r6 != 0x2D0F036Cu) {
            m7 = 0;
        } else {
            self->mUnk84 = At<u32>(r5, 0x18);  // count 600
            m7 = m6;
        }
        m11 = m7;
    }
    return m11;
}
