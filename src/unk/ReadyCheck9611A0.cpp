// Whether an active object (state 0x1B) whose info allows it has all its items ready
// (Owner::AllReady). Names are guesses.
#include "types.h"

struct Info {
    u8 _00[0x48];
    s32 mLimit;    // 0x48
    u8 _4C;
    u8 mAllowed;   // 0x4D
};

struct Owner {
    u8 _00[0x1C];
    u8 mState;    // 0x1C, state in the top 5 bits
    u8 _1D[0x30 - 0x1D];
    Info* mInfo;  // 0x30

    bool AllReady() __asm__("_ZN11Owner7BC4108AllReadyEv");           // 0x71007BC410
    bool ReadyChecked() __asm__("_ZN11Owner7BC41012ReadyCheckedEv");  // 0x71009611A0
};

// 0x71009611A0
bool Owner::ReadyChecked() {
    if ((mState & 0xF8) != 0xD8)
        return false;
    Info* info = mInfo;
    if (!info->mAllowed || info->mLimit < 1)
        return false;
    return AllReady();
}
