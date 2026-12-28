// Default settings of a locomotion block (part of the object CtorB31FF8 builds at +0xA0): contact and
// ball names, eight default hash values, slide names and tuning values. Names are guesses.
#include "types.h"
#include "util/String.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct HashVal {
    u32 w[5];
};
const HashVal* GetDefaultHashVal() __asm__("Fn_71001CFE90");  // 0x71001CFE90

struct Range {
    f32 mMin, mMax;
};

struct Object {
    String mContact;          // 0x00
    String mBall;             // 0x18
    HashVal mHash[8];   // 0x30
    String mSlide;            // 0xD0
    String mSpiralSlide;      // 0xE8
    s32 mCount;               // 0x100
    Range mStepRange;  // 0x104
    Range mSpeedRange;  // 0x10C
    Range mHeightRange;  // 0x114
    Range mTimeRange;  // 0x11C
    Range mTurnRange;  // 0x124
    Range mDelayRange;  // 0x12C
    f32 mAngle;               // 0x134
    bool mFlagA;              // 0x138
    bool mFlagB;              // 0x139
};

void InitB320EC(Object* self) __asm__("_Z10InitB320ECP9ObjB320EC");  // 0x7100B320EC

// 0x7100B320EC
void InitB320EC(Object* self) {
    new (&self->mContact) String(MakeString("Contact_LegForm"));
    new (&self->mBall) String(MakeString("SpikeBall"));
    for (int i = 0; i < 8; i++)
        self->mHash[i] = *GetDefaultHashVal();
    new (&self->mSlide) String(MakeString("SlideLocomotion"));
    new (&self->mSpiralSlide) String(MakeString("SpiralSlideLocomotion"));
    self->mCount = 10;
    self->mStepRange = {20.0f, 30.0f};
    self->mSpeedRange = {1.1f, 45.0f};
    self->mHeightRange = {14.0f, 8.0f};
    self->mTimeRange = {60.0f, 15.0f};
    self->mTurnRange = {18.0f, 32.0f};
    self->mDelayRange = {8.0f, 3.0f};
    self->mAngle = 90.0f;
    self->mFlagA = true;
    self->mFlagB = true;
}
