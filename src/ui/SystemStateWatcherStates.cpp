// CSystemStateWatcher: the system byte and graphics mode states (a separate object in the original).
#include "ui/SendStateFrom.h"
#include "ui/SystemStateWatcher.h"

static constexpr u32 kStateGraphicsEqual = 0x1EED566A;
static constexpr u32 kStateGraphicsDiffer = 0x4928240A;
static constexpr u32 kStateGraphicsMode0 = 0xF5C3A65D;
static constexpr u32 kStateGraphicsMode1 = 0xB6571938;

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

// 0x71007BFD68
void CSystemStateWatcher::SendGraphicsModeState(StateContext* ctx) {
    ::SendState(this,
                StateId{GetDisplayMode(gDisplayConfig) == CurrentDisplayMode() ? kStateGraphicsEqual
                                                                               : kStateGraphicsDiffer},
                ctx);
    if (mGraphicsMode == 0)
        SendState(kStateGraphicsMode0, ctx);
    if (mGraphicsMode == 1)
        SendState(kStateGraphicsMode1, ctx);  // cold
}

