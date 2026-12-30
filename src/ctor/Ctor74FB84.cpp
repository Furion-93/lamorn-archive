// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/Component.h"

struct Random {
    u32 mState;
    f32 Range(f32 low, f32 high) {
        mState = mState * 0x41C64E6D + 0x3039;
        f32 part = (f32)(mState & 0xFFFFFFF) * 3.725290298461914e-09f;
        return low + part * (high - low);
    }
};
struct Def {
    u8 mPad00[0x10];
    bool mBoth;  // 0x10
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mDef30;   // 0x30
    f32 mWait;     // 0x38
    f32 mMinWait;  // 0x3C
    f32 mMaxWait;  // 0x40
    static Random* GetRandom(Entity* entity) { return *(Random**)((u8*)entity + 0x90); }
};
void Send(Owner* owner, StateContext* ctx, SenderInfo* sender, u32 state) __asm__("Fn_7100590400");

void Restart(Owner* owner, StateContext* ctx) __asm__("Fn_710074FB84");

// 0x710074FB84
void Restart(Owner* owner, StateContext* ctx) {
    if ((owner->mFlags & 0xF8) != 0xD8) {
        owner->mWait = owner->GetRandom(owner->mEntity)->Range(owner->mMinWait, owner->mMaxWait);
    } else {
        SenderInfo sender;  // count 1
        Entity* entity = owner->mEntity;  // count 1
        FillSender(sender, owner->mId, entity);  // count 1
        f32 wait = owner->GetRandom(entity)->Range(owner->mMinWait, owner->mMaxWait);  // count 1
        owner->mWait = wait;  // count 1
        Send(owner, ctx, &sender, 0xD242F2CF);  // count 1
        if (owner->mDef30->mBoth)  // count 1
            Send(owner, ctx, &sender, 0x41B80947);  // count 1
    }
}
