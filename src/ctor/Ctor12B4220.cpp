// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71012AB63C(u64) __asm__("Fn_71012AB63C");

struct Obj12B4220 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

struct Arg1_12B4220 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

f32 Fn_71012B4220(Obj12B4220* self, Arg1_12B4220* a1) __asm__("Fn_71012B4220");

// 0x71012B4220
f32 Fn_71012B4220(Obj12B4220* self, Arg1_12B4220* a1) {
    alignas(8) u8 loc20[0x10];
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    u64 m1;
    u64 m0;
    if (v0 == 0) {
        m1 = 0;  // cold
        m0 = v1;  // cold
    } else {
        new (loc20) Result(Fn_71012AB63C(v0));
        u64 v2 = At<u64>(loc20, 0);
        u64 v3 = At<u64>(loc20, 0x8);
        At<u64>(loc20, 0) = 0;
        At<u64>(loc20, 0x8) = v1;
        m1 = v2;
        m0 = v3;
    }
    ADD_REF_COUNT(v1);
    u64 v4 = a1->mUnk08;
    u64 m9;
    if (v4 == m1) {
        m9 = m0;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk10) <= 0) {
            u64 v6 = a1->mUnk10;
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
        }
        a1->mUnk08 = m1;
        a1->mUnk10 = m0;
        ADD_REF_COUNT(v1);
        m9 = v1;
    }
    if ((s32)DROP_REF_COUNT(m9) <= 0) {
        ((void (*)(u64))VtableEntry(m9, 0x8))(m9);
    }
    if (v0 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc20, 0x8)) <= 0) {
            u64 v12 = At<u64>(loc20, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
        }
    }
    u64 v15 = self->mUnk18;
    u64 v16 = (u64)Got_7101822E08;
    u64 m17;
    u64 m16;
    if (v15 == 0) {
        m17 = 0;  // cold
        m16 = v16;  // cold
    } else {
        new (loc10) Result(Fn_71012AB63C(v15));
        u64 v17 = At<u64>(loc10, 0);
        u64 v18 = At<u64>(loc10, 0x8);
        At<u64>(loc10, 0) = 0;
        At<u64>(loc10, 0x8) = v16;
        m17 = v17;
        m16 = v18;
    }
    ADD_REF_COUNT(v16);
    u64 v19 = a1->mUnk18;
    u64 m25;
    if (v19 == m17) {
        m25 = m16;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk20) <= 0) {
            u64 v21 = a1->mUnk20;
            ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
        }
        a1->mUnk18 = m17;
        a1->mUnk20 = m16;
        ADD_REF_COUNT(v16);
        m25 = v16;
    }
    if ((s32)DROP_REF_COUNT(m25) <= 0) {
        ((void (*)(u64))VtableEntry(m25, 0x8))(m25);
    }
    if (v15 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
            u64 v27 = At<u64>(loc10, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v27, 0x8))(v27);  // cold
        }
    }
    u64 v30 = self->mUnk28;
    u64 v31 = (u64)Got_7101822E08;
    u64 m33;
    u64 m32;
    if (v30 == 0) {
        m33 = 0;  // cold
        m32 = v31;  // cold
    } else {
        new (loc0) Result(Fn_71012AB63C(v30));
        u64 v32 = At<u64>(loc0, 0);
        u64 v33 = At<u64>(loc0, 0x8);
        At<u64>(loc0, 0) = 0;
        At<u64>(loc0, 0x8) = v31;
        m33 = v32;
        m32 = v33;
    }
    ADD_REF_COUNT(v31);
    u64 v34 = a1->mUnk28;
    u64 m41;
    if (v34 == m33) {
        m41 = m32;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk30) <= 0) {
            u64 v36 = a1->mUnk30;
            ((void (*)(u64))VtableEntry(v36, 0x8))(v36);
        }
        a1->mUnk28 = m33;
        a1->mUnk30 = m32;
        ADD_REF_COUNT(v31);
        m41 = v31;
    }
    if ((s32)DROP_REF_COUNT(m41) <= 0) {
        ((void (*)(u64))VtableEntry(m41, 0x8))(m41);
    }
    if (v30 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {
            u64 v42 = At<u64>(loc0, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v42, 0x8))(v42);  // cold
        }
    }
    a1->mUnk38 = self->mUnk38;
    a1->mUnk3C = self->mUnk3C;
    a1->mUnk40 = self->mUnk40;
    a1->mUnk44 = self->mUnk44;
    a1->mUnk48 = self->mUnk48;
    a1->mUnk4C = self->mUnk4C;
    a1->mUnk50 = self->mUnk50;
    a1->mUnk54 = self->mUnk54;
    a1->mUnk58 = self->mUnk58;
    a1->mUnk5C = self->mUnk5C;
    a1->mUnk60 = self->mUnk60;
    a1->mUnk64 = self->mUnk64;
    f32 v57 = self->mUnk68;
    a1->mUnk68 = v57;
    return v57;
}
