// Reserve of a u32 array whose count and capacity sit in a header in front of the data
// (data[-2] = count, data[-1] = capacity), allocated from the game memory. Names are guesses.
#include "types.h"
#include "game/EngineServices.h"

void* AllocGameMemoryL(s64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

struct HeaderVec348B74 {
    u32* mData;

    void Reserve(s32 capacity);  // 0x7100348B74
};

// 0x7100348B74
void HeaderVec348B74::Reserve(s32 capacity) {
    u32* old = mData;
    s32 count = 0;
    if (old)
        count = ((s32*)old)[-2];  // cold
    s32 size = capacity * 4 + 8;
    s32* block = (s32*)AllocGameMemoryL(size, 1, 8, &size);
    size = (size >> 2) - 2;
    mData = (u32*)(block + 2);
    block[0] = count;
    ((s32*)mData)[-1] = size;
    if (count > 0) {
#pragma nounroll
        for (s32 i = 0; i < count; i++)
            mData[i] = old[i];
        FreeGameMemory((s32*)old - 2);
    } else if (old) {  // warm 2
        FreeGameMemory((s32*)old - 2);  // cold
    }
}
