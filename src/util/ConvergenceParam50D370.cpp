// A named float parameter ("Convergence", default 1.0) with an empty resource reference. Names are
// guesses.
#include "util/RefCounted.h"

struct ParamName {
    const char* mText;  // 0x00
    u64 mUnk08;         // 0x08
    u64 mLength;        // 0x10
};

struct NamedFloatParam {
    u64 mUnk00;                 // 0x00
    RefCounted* mRef;           // 0x08
    ParamName mName;            // 0x10
    f32 mValue;                 // 0x28
    bool mSet;                  // 0x2C
};

NamedFloatParam* InitConvergenceParam(NamedFloatParam* p);  // 0x710050D370

// 0x710050D370
NamedFloatParam* InitConvergenceParam(NamedFloatParam* p) {
    p->mUnk00 = 0;
    p->mRef = &gNullResource;
    p->mRef->AddRef();
    p->mSet = false;
    p->mName.mText = "Convergence";
    p->mName.mLength = 11;
    p->mName.mUnk08 = 0;
    p->mValue = 1.0f;
    return p;
}
