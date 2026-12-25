// Evaluates a curve at a time, looks the result up in a second table and returns it as an absolute
// value (through Owner664C8C::ToAbsolute, src/unk/ToAbsolute664C8C.cpp). Names are guesses.
// Status M: block layout differs (0xA4, original 0x98). Hand-made states (tools/synth/EvalAbsoluteF008A4.py,
// equiv --real --no-step-in): REAL-EQUAL 100 %; a wrong result and a wrong unit are caught.
#include "types.h"

struct UnitValue664C8C {
    f32 mValue;  // 0x00
    u8 mUnit;    // 0x04
};

struct OptUnitValue664C8C {
    UnitValue664C8C mValue;  // 0x00
    bool mHas;               // 0x08

    ~OptUnitValue664C8C() {}
};

struct CurveF008A4 {
    u8 unk00[0x30];
    u8 mUnit;  // 0x30
};

// what Fn_710048D5A4 writes: a found flag and the value
struct LookupF008A4 {
    u32 mFound;  // 0x00
    f32 mValue;  // 0x04
};

struct Owner664C8C {
    u8 _00[0x2920];
    f32 mScaleA;           // 0x2920
    f32 mScaleB;           // 0x2924
    u8 _2928[4];
    LookupF008A4 mLookup;  // 0x292C

    OptUnitValue664C8C ToAbsolute(const UnitValue664C8C& v) const;  // 0x7100664C8C
};

// returns an optional f32: the value in the low word, "has" in the high word
u64 EvalCurveBD19C8(Owner664C8C* owner, void* a, CurveF008A4* curve, f32 t) __asm__("Fn_7100BD19C8");
void LookupF008A4Fn(CurveF008A4* curve, LookupF008A4* out, f32 value) __asm__("Fn_710048D5A4");

struct OptF32F008A4 {
    f32 mValue;  // 0x00
    bool mHas;   // 0x04
};

OptF32F008A4 EvalAbsoluteF008A4(Owner664C8C* self, void* a, CurveF008A4* curve, f32 t) __asm__("Fn_7100F008A4");

// 0x7100F008A4
OptF32F008A4 EvalAbsoluteF008A4(Owner664C8C* self, void* a, CurveF008A4* curve, f32 t) {
    u64 v = EvalCurveBD19C8(self, a, curve, t);
    if (v >> 32) {
        self->mLookup.mFound = 0;  // cold
        LookupF008A4Fn(curve, &self->mLookup, __builtin_bit_cast(f32, (u32)v));  // cold
        if (self->mLookup.mFound) {  // cold
            UnitValue664C8C uv;
            uv.mValue = self->mLookup.mValue;
            uv.mUnit = curve->mUnit;
            OptUnitValue664C8C r = self->ToAbsolute(uv);
            if (r.mHas)
                return {r.mValue.mValue, true};  // cold
        }
    }
    return {};
}
