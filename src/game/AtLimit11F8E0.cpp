// Positioning_UpdateLocomotionMode, MeleeCombat_UpdateLocomotionMode: whether an enemy is at the last point of its
// path. Always with flag 0x559, never unless the behaviour is on and its current state answers one of two questions
// with yes. The movement component has a path and perhaps another one that goes first; mPathKind says which one the
// enemy's point index is for. Without such a path the answer is whether both are empty. Names are guesses, except those
// of the script functions.
// Status M: equiv EQUAL before the profile markers (100 %), no difference after (62 %); the order of the cold blocks
// differs.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"

struct OtherPath {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
};

struct MovementPaths {
    u8 mUnk00[8];
    OtherPath* mOther;  // 0x08
    u8 mUnk10[8];
    s32 mCount;  // 0x18
    u8 mUnk1C[0xD15 - 0x1C];
    bool mPrefersOwn;  // 0xD15
};

struct BehaviorState {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual bool Answers70();  // +0x70
    virtual bool Answers78();  // +0x78
};

struct StateSlot {
    BehaviorState* mState;
    u64 mUnk08;
};

struct Behavior {
    u8 mUnk00[0xDC];
    u32 mMovement;  // 0xDC
    u8 mUnkE0[0x18];
    StateSlot* mStates;  // 0xF8
    s32 mCurrentState;   // 0x100
    u8 mUnk104[0x394 - 0x104];
    s32 mPointIndex;  // 0x394
    u8 mUnk398[4];
    s32 mPathKind;  // 0x39C
    u8 mUnk3A0[0x553 - 0x3A0];
    bool mIsOn;  // 0x553
    u8 mUnk554[5];
    bool mIsAlwaysThere;  // 0x559

    bool StateAnswers70() { return mIsOn && mStates[mCurrentState].mState->Answers70(); }
    bool StateAnswers78() { return mIsOn && mStates[mCurrentState].mState->Answers78(); }
};

// its Navigator (world/Navigator.h), as far as it is needed here
struct MovementComponent {
    u8 _00[0xA8];
    MovementPaths* mPaths;  // 0xA8
};

bool IsAtLastPoint(Behavior* self,
                   EntityWorld* world) __asm__("_Z13AtLimit11F8E0P11Actor11F8E0P11EntityWorld");  // 0x710011F8E0

// 0x710011F8E0
bool IsAtLastPoint(Behavior* self, EntityWorld* world) {  // hot
    EntityBase* movement = FindTypedEntityOnce(world, self->mMovement, kTypeMovement);
    if (self->mIsAlwaysThere)
        return true;  // cold
    if (!self->StateAnswers70()) {
        if (!self->StateAnswers78())  // cold
            return false;             // cold
    }
    MovementPaths* paths = ((MovementComponent*)movement)->mPaths;
    s32 pathKind = self->mPathKind;
    const s32* points = nullptr;
    if (pathKind == 0) {
        OtherPath* other = paths->mOther;
        if (!other)
            points = &paths->mCount;
        else if (other->mCount == 0 || paths->mPrefersOwn)         // cold
            points = &paths->mCount;                               // cold
    } else if (pathKind == 1) {                                    // cold
        OtherPath* other = paths->mOther;                          // cold
        if (other && (paths->mCount == 0 || !paths->mPrefersOwn))  // cold
            points = &other->mCount;                               // cold
    }
    if (points && self->mPointIndex >= *points - 1)
        return true;
    if (paths->mCount == 0) {
        OtherPath* other = paths->mOther;  // cold
        if (!other || other->mCount == 0)  // cold
            return true;                   // cold
    }
    return false;
}
