// A small state record built from a description: kinds 4, 6 and 7 start active (3) when the last
// value is positive, 6 and 7 only when one of the others is as well. Names are guesses.
// It is the copy constructor of ModelFlags (ui/SimpleModelRenderer.h) with other flags; generated code calls it by this
// name.
#include "types.h"

struct Values {
    f32 v[4];
};

struct StateDesc72AAE8 {
    enum State : u16 { kOff = 0, kAlwaysOn = 2, kOn = 3 };  // guesses

    u32 mKind;            // 0x00
    u32 mId;              // 0x04
    u16 mState;           // 0x08
    u8 _0A[2];
    Values mValues;  // 0x0C
    u8 m1C;               // 0x1C
    u8 m1D;               // 0x1D

    StateDesc72AAE8(const StateDesc72AAE8& desc, u32 id);  // 0x710072AAE8
};

// M: block layout only (the original tests kind 7 in a block at the end)
// 0x710072AAE8
StateDesc72AAE8::StateDesc72AAE8(const StateDesc72AAE8& desc, u32 id)  // hot
    : mKind(desc.mKind), mId(id), mState(kOff), mValues(desc.mValues), m1C(desc.m1C), m1D(desc.m1D) {
    mState = kAlwaysOn;
    bool active;
    if (mKind == 4)
        active = mValues.v[3] > 0.0f;
    else if (mKind == 6)
        active = (mValues.v[0] > 0.0f || mValues.v[1] > 0.0f || mValues.v[2] > 0.0f) && mValues.v[3] > 0.0f;  // warm 500
    else if (mKind == 7)
        active = (mValues.v[0] > 0.0f || mValues.v[1] > 0.0f || mValues.v[2] > 0.0f) && mValues.v[3] > 0.0f;  // warm 1
    else
        return;  // warm 1
    if (active)
        mState = kOn;
    else
        mState = kOff;  // warm 10
}
