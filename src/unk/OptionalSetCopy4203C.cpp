// Copy constructor of a record with four optional values and a trivially copied tail. Names are
// guesses.
#include "types.h"
#include "main/Module.h"

struct Vec4 {
    f32 x, y, z, w;
};

struct Vec3 {
    f32 x, y, z;
};

template <typename T>
struct Opt {
    T mValue;
    u8 mEngaged;

    Opt() {}
    Opt(const Opt& o) : mEngaged(o.mEngaged) {
        if (o.mEngaged)
            mValue = o.mValue;
    }
};

struct Tail {
    u8 mBytes[0x45];
};

struct OptionalSet4203C {
    u32 mUnk00;    // 0x00
    Opt<Vec4> mA;  // 0x04
    Opt<Vec3> mB;  // 0x18
    Opt<Vec3> mC;  // 0x28
    Opt<Vec3> mD;  // 0x38
    Tail mTail;    // 0x48

    OptionalSet4203C(const OptionalSet4203C& o);  // 0x710004203C
};

// M: the original reloads each engaged flag after storing it and puts the first value copy after
// the return.
// 0x710004203C
OptionalSet4203C::OptionalSet4203C(const OptionalSet4203C& o)
    : mUnk00(o.mUnk00), mA(o.mA), mB(o.mB), mC(o.mC), mD(o.mD) {
    CopyBytes(&mTail, &o.mTail, sizeof(mTail));
}
