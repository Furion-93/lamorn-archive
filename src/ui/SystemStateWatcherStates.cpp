// CSystemStateWatcher: the system byte and graphics mode states (a separate object in the original).
#include "ui/SystemStateWatcher.h"

void CSystemStateWatcher::SendSystemByteState(StateContext* ctx) {
    const u32* state;
    switch (mSystemByte) {
    case 0:
        state = &kSystemByteState0;
        break;
    case 1:
        state = &kSystemByteState1;
        break;
    case 2:
        state = &kSystemByteState2;
        break;
    case 3:
        state = &kSystemByteState3;
        break;
    default:
        return;
    }
    SendState(*state, ctx);
}

void CSystemStateWatcher::SendGraphicsModeState(StateContext* ctx) {
    SendState(GetDisplayMode(gDisplayConfig) == CurrentDisplayMode() ? 0x1EED566A : 0x4928240A, ctx);
    if (mGraphicsMode == 0)
        SendState(0xF5C3A65D, ctx);
    if (mGraphicsMode == 1)
        SendState(0xB6571938, ctx);
}

