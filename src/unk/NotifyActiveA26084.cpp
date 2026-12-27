// A component with two countdowns tells its listener whether one of them is running. 0x71009D1368 starts the second one
// when it has marked an entry of the map directory and sent its title to the player. Names are guesses.
#include "types.h"

struct WorkListener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void SetHasWork(void* source, bool hasWork);  // +0x10
};

struct EntryReporter {
    void UpdateHasWork() __asm__("_ZN14NotifierA2608412NotifyActiveEv");  // 0x7100A26084

    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C, the upper five bits are 0xD8 while it is active
    u8 unk1D[0x40 - 0x1D];
    u8 mSource[8];            // 0x40
    WorkListener* mListener;  // 0x48
    u8 unk50[0x88 - 0x50];
    f32 mFirstTimeLeft;   // 0x88
    f32 mSecondTimeLeft;  // 0x8C
};

// M: the two out-of-line blocks that set the flag (false for one that is not active, true for the second countdown)
// are placed in the opposite order around the null-listener return
// 0x7100A26084
void EntryReporter::UpdateHasWork() {  // hot
    bool hasWork;
    if ((mFlags & 0xF8) == 0xD8) {
        if (mSecondTimeLeft > 0.0f)
            hasWork = true;  // cold
        else
            hasWork = mFirstTimeLeft > 0.0f;
    } else {
        hasWork = false;  // cold
    }
    if (mListener)
        mListener->SetHasWork(mSource, hasWork);
}
