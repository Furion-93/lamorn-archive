// Resets the dirty ones of two frame pools: hands their nodes back to the owning lists, destroys the
// owned objects of their entries and frees their block chain (blocks inside the render scratch buffer
// only mark their 64 KB slot free again), then publishes the free slot mask. Names are guesses.
// Status M: the original keeps this in x19 and lays the reset of a pool out of line with the entry loop
// inline and the list / block parts further out; the profile here gets the order only partly.
#include "render/FramePools0CBF98.h"
#include "util/Atomic.h"

struct FramePools {
    FramePool mPools[2];  // 0x000
    u32 mSlotCount;       // 0x5C0
    u32 mSlotMask;        // 0x5C4

    void Reset();  // 0x71000CBF98
};

// 0x71000CBF98
void FramePools::Reset() {  // hot
    if (mPools[0].mDirty)
        ResetFramePool(&mPools[0]);  // warm 10
    mPools[0].mDirty = false;
    if (mPools[1].mDirty)
        ResetFramePool(&mPools[1]);  // warm 10
    mPools[1].mDirty = false;
    StoreRelease(&mSlotMask, (u32)~(~0ull << mSlotCount));
}
