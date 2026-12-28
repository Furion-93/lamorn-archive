// Fills an optional value with a curve from a source: a value it already has is destroyed first (components 0x021C14B0
// and kTypeEffect). Names are guesses.
#include "types.h"

struct Curve;
void DestroyCurve(Curve* curve) __asm__("Fn_710029F348");  // 0x710029F348

struct CurveValue {
    f32 mValue;          // 0x00
    alignas(8) u8 mCurve[0x30];  // 0x08
};

void ConstructValue(CurveValue* self, const void* source) __asm__("Fn_71011F0E7C");  // 0x71011F0E7C

struct Optional {
    CurveValue mValue;  // 0x00
    bool mHasValue;     // 0x38

    Optional& Emplace(const void* source) __asm__("_ZN14Optional62CCBC7EmplaceEPKv");  // 0x710062CCBC
};

// 0x710062CCBC
Optional& Optional::Emplace(const void* source) {
    if (mHasValue)
        DestroyCurve((Curve*)mValue.mCurve);
    mHasValue = true;
    ConstructValue(&mValue, source);
    return *this;
}
