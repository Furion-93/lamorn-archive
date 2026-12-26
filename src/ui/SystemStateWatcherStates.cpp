// CSystemStateWatcher: the system byte and graphics mode states (a separate object in the original).
#include "ui/SystemStateWatcher.h"

// Defined here and not as extern: only then clang writes the table of their
// addresses as offsets (ldrsw).
static constexpr u32 kByteState0 = 0xF7B7AC83;
static constexpr u32 kByteState1 = 0x0CE7E795;
static constexpr u32 kByteState2 = 0x883203C1;
static constexpr u32 kByteState3 = 0x0F05CBB7;

// 0x71007BFD40
void CSystemStateWatcher::SendSystemByteState(StateContext* ctx) {
    const u32* state;
    switch (mSystemByte) {
    case 0:
        state = &kByteState0;
        break;
    case 1:
        state = &kByteState1;
        break;
    case 2:
        state = &kByteState2;
        break;
    case 3:
        state = &kByteState3;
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

