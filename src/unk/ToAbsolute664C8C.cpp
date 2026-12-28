// Converts a value with a unit (0 absolute, 1 and 2 scaled by one of two factors of the owner) to an
// absolute value; a near-zero value is absolute zero, an unknown unit or a factor that is not positive
// gives nothing. Names are guesses.
#include "types.h"

extern const f32 kPlaybackEps __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

struct alignas(8) UnitValue664C8C {
    f32 mValue;  // 0x00
    u8 mUnit;    // 0x04
};

struct OptUnitValue {
    UnitValue664C8C mValue;  // 0x00
    bool mHas;               // 0x08

    ~OptUnitValue() {}  // not trivial: returned through memory like the original's optional
};

struct Owner664C8C {
    u8 _00[0x2920];
    f32 mScaleA;  // 0x2920
    f32 mScaleB;  // 0x2924

    OptUnitValue ToAbsolute(const UnitValue664C8C& v) const
        __asm__("_ZNK11Owner664C8C10ToAbsoluteERK15UnitValue664C8C");  // 0x7100664C8C
};

// m: the unit 1 block is placed after the unit 2 block in the original.
// 0x7100664C8C
OptUnitValue Owner664C8C::ToAbsolute(const UnitValue664C8C& v) const {  // hot
    OptUnitValue r;
    r.mHas = false;
    f32 x = v.mValue;
    if (__builtin_fabsf(x) < kPlaybackEps) {
        *(u64*)&r.mValue = 0;
        r.mHas = true;
        return r;
    }
    u8 unit = v.mUnit;
    if (unit == 0) {
        r.mValue = v;
        r.mHas = true;
        return r;
    }
    f32 s;
    if (unit == 1) {
        s = mScaleA;
        asm("" : "+w"(s));  // keeps the two loads apart
    } else if (unit == 2) {
        s = mScaleB;
    } else {
        return r;
    }
    if (s > __FLT_EPSILON__) {
        r.mValue.mValue = x * s;
        r.mValue.mUnit = 0;
        r.mHas = true;
    }
    return r;
}
