// Ends a pending state (1 or 2): forwards a value pair to the owner's target when its info allows it, then
// marks the state as none. Names are guesses.
#include "types.h"

struct InfoD56350 {
    u8 _00[4];
    u8 mFlags;  // 0x04
};

class TargetD56350 {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void Apply(s32 a, s32 b);  // 0x40
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual InfoD56350* GetInfo();  // 0x60
};

struct OwnerD56350 {
    u8 _00[0x30];
    TargetD56350* mTarget;  // 0x30
};

struct PairD56350 {
    s32 a, b;
};

struct StateD56350 {
    OwnerD56350* mOwner;  // 0x00
    u8 _08[0x64];
    s32 mState;           // 0x6C

    void Finish(const PairD56350* p);  // 0x7100D56350
};

// 0x7100D56350
void StateD56350::Finish(const PairD56350* p) {  // hot
    if (mState == 1 || mState == 2) {
        OwnerD56350* owner = mOwner;
        if (owner->mTarget->GetInfo()->mFlags & 4)
            owner->mTarget->Apply(p->a, p->b);  // cold
    }
    mState = -1;
}
