#include "types.h"

// A transform block (rotation, scale, offset) inside a component; the component's flag at +0x25 says
// whether it is used. Names are guesses.
struct Float2E58320 {
    f32 x, y;
};

struct TransformE58320 {
    Float2E58320 mRot[2];    // 0x00
    Float2E58320 mScale[2];  // 0x10
    Float2E58320 mOff;       // 0x20
};

struct HeaderE58320 {
    u8 _00[0x2C];
    s16 mTransform;  // 0x2C
};

struct CompE58320 {
    u8 _00[0x25];
    bool mHasTransform;  // 0x25
    u8 _26[0x28 - 0x26];
    s16 mHeader;  // 0x28
};

struct ObjE58320 {
    u8 _00[0x16];
    u16 mComp;  // 0x16
};

// Reads a uniform scale: 1 clears the transform, anything else sets it. -> the next value.
const f32* SetScaleE58320(const f32* in, ObjE58320* obj, const f32* scale) __asm__("Fn_7100E58320");  // 0x7100E58320

// M: equiv REAL-EQUAL on tools/synth/SetScaleE58320.py. 21 diffs: the original builds the scale pairs
// in a stack temporary, computes the component in each branch and puts the s == 1 path at the end.
// 0x7100E58320
const f32* SetScaleE58320(const f32* in, ObjE58320* obj, const f32* scale) {
    f32 s = *scale;
    CompE58320* comp = (CompE58320*)((u8*)obj + obj->mComp);
    if (s == 1.0f) {
        comp->mHasTransform = false;  // cold
    } else {
        HeaderE58320* h = (HeaderE58320*)((u8*)comp + comp->mHeader);
        TransformE58320* t = (TransformE58320*)((u8*)comp + h->mTransform);
        t->mScale[0] = Float2E58320{s, s};
        t->mRot[0] = Float2E58320{1.0f, 0.0f};
        t->mRot[1] = Float2E58320{0.0f, 0.0f};
        t->mOff = Float2E58320{0.0f, 0.0f};
        t->mScale[1] = Float2E58320{s, 0.0f};
        comp->mHasTransform = true;
    }
    return in + 1;
}
