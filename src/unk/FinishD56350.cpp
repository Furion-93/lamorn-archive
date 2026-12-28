// Ends a pending state (1 or 2): forwards a value pair to the owner's target when its info allows it, then
// marks the state as none. Names are guesses.
#include "types.h"

struct Info {
    u8 _00[4];
    u8 mFlags;  // 0x04
};

class Target {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Apply(s32 a, s32 b);  // 0x40
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual Info* GetInfo();  // 0x60
};

struct Owner {
    u8 _00[0x30];
    Target* mTarget;  // 0x30
};

struct Pair {
    s32 a, b;
};

struct State {
    Owner* mOwner;  // 0x00
    u8 _08[0x64];
    s32 mState;     // 0x6C

    void Finish(const Pair* p) __asm__("_ZN11StateD563506FinishEPK10PairD56350");  // 0x7100D56350
};

// 0x7100D56350
void State::Finish(const Pair* p) {  // hot
    if (mState == 1 || mState == 2) {
        Owner* owner = mOwner;
        if (owner->mTarget->GetInfo()->mFlags & 4)
            owner->mTarget->Apply(p->a, p->b);  // cold
    }
    mState = -1;
}
