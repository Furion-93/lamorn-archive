// The flag that InitShutdownState sets and DestroyShutdownState clears. Names are guesses.
#include "types.h"

extern u8 gShutdownFlag;  // 0x7101874440, only bit 0 is tested (tbnz)

// 0x7100DEB484
void ClearShutdownFlag() {
    gShutdownFlag = 0;
}

// 0x7100912188
void SetShutdownFlag() {
    if (!(gShutdownFlag & 1))  // cold
        gShutdownFlag = 1;
}
