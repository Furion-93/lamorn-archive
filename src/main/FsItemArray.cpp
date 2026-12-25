// The entry array of an FsQueue (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

extern "C" void* memset(void* dst, int value, size_t size);

// 0x710097FB0C
[[gnu::cold]] FsItemArray::FsItemArray(size_t count) : mCapacity(count), mFree(count), mData(nullptr) {
    if (mCapacity < 1)
        return;
    mData = static_cast<u8*>(AllocTagged((size_t)(u32)mCapacity * 0x18, 2, 1, 8, "NA(0)", "uint8"));
    memset(mData, 0, count * 0x18);
}

