// build-flags: -fno-builtin-memcpy
// CSystemStateWatcher (component type 0xea6d58e8): when it is activated it fires one state for the
// platform, one for a system byte and one for the graphics mode (each only for the value it holds), then
// its selection message. The pause menu uses it to show or hide rows (docs/ui-system.md): the graphics
// mode row stays hidden on PC because the port's display mode never matches. SendState is the helper
// almost every component uses to fire the connections of one state. Field names are guesses.
#include "game/ComponentState.h"
#include "ui/SystemStateWatcher.h"

static constexpr u32 kStateSelection = 0x48B77599;

// 0x71008DAFD8
void CSystemStateWatcher::Activate(StateContext* ctx) {
    ActivateComponent(this, ctx);
    if (!IsActiveState(mFlags) || !mProps->mEnabled)
        return;
    SendPlatformState(ctx);
    if (mSystemByte != (s8)gSystemByte)
        mSystemByte = gSystemByte;  // cold
    SendSystemByteState(ctx);
    s32 mode = CurrentDisplayMode();
    if (mGraphicsMode != mode)
        mGraphicsMode = mode;  // cold
    SendGraphicsModeState(ctx);
    FireSelection(ctx);
}

// 0x71008DB094
void CSystemStateWatcher::SendPlatformState(StateContext* ctx) {
    u8 platform = gApp->mPlatform;
    if (mPlatform != platform)
        mPlatform = platform;  // cold
    if (mPlatform == 1)
        SendState(kPlatformState1, ctx);
    else if ((s8)mPlatform == 0)
        SendState(kPlatformState0, ctx);
}

// 0x71008DB0EC
void CSystemStateWatcher::FireSelection(StateContext* ctx) {
    SenderInfo sender;
    sender.sender = mId;
    memcpy(sender.ref, mEntity->ref, sizeof(sender.ref));
    sender.valid = true;
    ConnectionArgs args;
    FireConnections(ctx, kStateSelection, &mProps->mSelection, &args, &sender);
}
