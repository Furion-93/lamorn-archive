// SlotMask (include/render/RenderDevice.h): count bits of free slots. Names are guesses.
#include "render/RenderDevice.h"

// 0x71001088F4
SlotMask::SlotMask(u32 count) : mCount(count), mFree(0) {
    __atomic_store_n(&mFree, (u32)~(~(u64)0 << count), __ATOMIC_RELEASE);
}
