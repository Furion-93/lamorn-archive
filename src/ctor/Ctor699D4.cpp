// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/Component.h"

struct Ticker;
struct Game {
    u8 mPad00000[0x81C20];
    Ticker* mTicker;  // 0x81C20
};
struct Context {
    u8 mPad00[0x10];
    struct Scene {
        void* mUnk00;
        Game* mGame;  // 0x08
    }* mScene;        // 0x10
};
struct Owner : CEntityComponent {
    u8 mPad28[0x1B0];
    u8 mTargets[0xEC];  // 0x1D8
    u8 mBlend[0x14];    // 0x2C4
    u16 mState;         // 0x2D8
};
struct Change {
    u16 mKind;   // 0x00
    u32 mValue;  // 0x04
};
void TickBlend(Ticker* ticker, Context* ctx, void* blend, f32 dt) __asm__("Fn_7100069AD0");
struct TargetsRef {
    void Apply(Context* ctx, Owner* owner, SenderInfo* sender, f32 dt)
        __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
};
void SetActive(Owner* owner, Context* ctx, u32 on) __asm__("Fn_71002C7F78");
void ApplyChange(Owner* owner, Context* ctx, Change* change) __asm__("Fn_71002C813C");

void Run(Owner* owner, Context* ctx, f32 dt) __asm__("Fn_71000699D4");

// 0x71000699D4
void Run(Owner* owner, Context* ctx, f32 dt) {
    if (Ticker* ticker = ctx->mScene->mGame->mTicker)
        TickBlend(ticker, ctx, owner->mBlend, dt);
    {
        TargetsRef* targets = (TargetsRef*)owner->mTargets;
        SenderInfo sender;
        FillSender(sender, owner->mId, owner->mEntity);
        targets->Apply(ctx, owner, &sender, dt);
    }
    Change change;
    change.mKind = 1;
    change.mValue = 0;
    if ((owner->mFlags & 0xF8) == 0xD8) {
        u16 state = owner->mState;
        if ((state & 0x30) == 0x20) {
            owner->mState = state & ~0x400;  // cold
            ApplyChange(owner, ctx, &change);  // cold
            return;  // cold
        }
    }
    SetActive(owner, ctx, 1);
}
