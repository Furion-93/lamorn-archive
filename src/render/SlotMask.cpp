// SlotMask (include/render/RenderDevice.h): count bits of free slots. Names are guesses.
#include "render/RenderDevice.h"
#include "util/Atomic.h"

// 0x71001088F4
SlotMask::SlotMask(u32 count) : mCount(count), mFree(0) {
    StoreRelease(&mFree, (u32)~(~(u64)0 << count));
}
