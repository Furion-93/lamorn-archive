// Copy constructor of a record with four optional values and a trivially copied tail. Names are
// guesses.
#include "types.h"
#include "main/Module.h"

struct Vec4_4203C {
    f32 x, y, z, w;
};

struct Vec3_4203C {
    f32 x, y, z;
};

template <typename T>
struct Opt4203C {
    T mValue;
    u8 mEngaged;

    Opt4203C() {}
    Opt4203C(const Opt4203C& o) : mEngaged(o.mEngaged) {
        if (o.mEngaged)
            mValue = o.mValue;
    }
};

struct Tail4203C {
    u8 mBytes[0x45];
};

struct OptionalSet4203C {
    u32 mUnk00;                // 0x00
    Opt4203C<Vec4_4203C> mA;   // 0x04
    Opt4203C<Vec3_4203C> mB;   // 0x18
    Opt4203C<Vec3_4203C> mC;   // 0x28
    Opt4203C<Vec3_4203C> mD;   // 0x38
    Tail4203C mTail;           // 0x48

    OptionalSet4203C(const OptionalSet4203C& o);  // 0x710004203C
};

// M: the original reloads each engaged flag after storing it and puts the first value copy after
// the return.
// 0x710004203C
OptionalSet4203C::OptionalSet4203C(const OptionalSet4203C& o)
    : mUnk00(o.mUnk00), mA(o.mA), mB(o.mB), mC(o.mC), mD(o.mD) {
    CopyBytes(&mTail, &o.mTail, sizeof(mTail));
}
