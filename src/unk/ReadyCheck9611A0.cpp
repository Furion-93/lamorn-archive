// Whether an active object whose info allows it has all its items ready
// (Owner::AllReady). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"

struct Info {
    u8 _00[0x48];
    s32 mLimit;    // 0x48
    u8 _4C;
    u8 mAllowed;   // 0x4D
};

struct Owner {
    u8 _00[0x1C];
    u8 mFlags;    // 0x1C
    u8 _1D[0x30 - 0x1D];
    Info* mInfo;  // 0x30

    bool AllReady() __asm__("_ZN11Owner7BC4108AllReadyEv");           // 0x71007BC410
    bool ReadyChecked() __asm__("_ZN11Owner7BC41012ReadyCheckedEv");  // 0x71009611A0
};

// 0x71009611A0
bool Owner::ReadyChecked() {
    if (!IsActiveState(mFlags))
        return false;
    Info* info = mInfo;
    if (!info->mAllowed || info->mLimit < 1)
        return false;
    return AllReady();
}
