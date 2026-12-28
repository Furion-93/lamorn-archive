#include "types.h"

// A transform block (rotation, scale, offset) inside a component; the component's flag at +0x25 says
// whether it is used. Names are guesses.
struct Float2 {
    f32 x, y;
};

struct Transform {
    Float2 mRot[2];    // 0x00
    Float2 mScale[2];  // 0x10
    Float2 mOff;       // 0x20
};

struct Header {
    u8 _00[0x2C];
    s16 mTransform;  // 0x2C
};

struct Comp {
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
const f32* SetScale(const f32* in, ObjE58320* obj, const f32* scale) __asm__("Fn_7100E58320");  // 0x7100E58320

// M: equiv REAL-EQUAL on tools/synth/SetScaleE58320.py. 21 diffs: the original builds the scale pairs
// in a stack temporary, computes the component in each branch and puts the s == 1 path at the end.
// 0x7100E58320
const f32* SetScale(const f32* in, ObjE58320* obj, const f32* scale) {
    f32 s = *scale;
    Comp* comp = (Comp*)((u8*)obj + obj->mComp);
    if (s == 1.0f) {
        comp->mHasTransform = false;  // cold
    } else {
        Header* h = (Header*)((u8*)comp + comp->mHeader);
        Transform* t = (Transform*)((u8*)comp + h->mTransform);
        t->mScale[0] = Float2{s, s};
        t->mRot[0] = Float2{1.0f, 0.0f};
        t->mRot[1] = Float2{0.0f, 0.0f};
        t->mOff = Float2{0.0f, 0.0f};
        t->mScale[1] = Float2{s, 0.0f};
        comp->mHasTransform = true;
    }
    return in + 1;
}
