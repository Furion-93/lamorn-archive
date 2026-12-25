// Stores a new input for an object's curve and, when the object is active (flags 0xD8) and its
// parameters link an alive entity of type 0xEB5B364D (under the same key), passes the curve's value at
// that input on to the entity (Fn_7100437C40). Names are guesses.
#include "audio/Curve.h"
#include "game/EntityWorld.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

struct Params437A68 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* begin = mKeys;
        const u32* end = begin + mCount;
        const u32* it = begin;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - begin];
        return *result;
    }
};

struct CurveOwner437A68 {
    u8 unk00[8];
    SoundCurve mCurve;  // 0x08
};

struct CurveDriver437A68 {
    u8 unk00[0x1C];
    u8 mFlags;                  // 0x1C
    u8 unk1D[3];
    Params437A68* mParams;      // 0x20
    u8 unk28[8];
    CurveOwner437A68* mOwner;   // 0x30
    f32 mInput;                 // 0x38
};

void ApplyCurveValue437C40(EntityBase* target, EntityWorld* world, f32 value) __asm__("Fn_7100437C40");

void SetInput437A68(CurveDriver437A68* self, EntityWorld* world, f32 input) __asm__("fn_7100437A68");

// M: equiv EQUAL; the key search and the block order differ
// 0x7100437A68
void SetInput437A68(CurveDriver437A68* self, EntityWorld* world, f32 input) {
    self->mInput = input;
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    EntityBase* e = FindTypedEntityOnce(world, self->mParams->Get(0xEB5B364D), 0xEB5B364D);
    if (!e)
        return;
    f32 value = self->mOwner->mCurve.Evaluate(self->mInput, nullptr);
    ApplyCurveValue437C40(e, world, value);
}
