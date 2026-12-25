#include "util/PtrArrayA59D74.h"
#include "game/EngineServices.h"

void* AllocGameMemoryL(s64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");

extern s32 gPtrArrayA59D74LastCapacity __asm__("g_7101826E4C");

// 0x7100A59D74
[[gnu::cold]] void GrowPtrArrayA59D74(PtrArrayA59D74* a) {
    a->mCapacity = a->mCapacity + (a->mCapacity >> 2);
    void** items = (void**)AllocGameMemoryL((s32)(a->mCapacity * 8), 1, 10, nullptr);
#pragma nounroll
    for (s64 i = 0; i < a->mCount; i++)
        items[i] = a->mItems[i];
    if ((a->mFlags & 0x7f) != 0) {  // cold
        void* old = a->mItems;  // cold
        if (old) {  // cold
            a->mItems = nullptr;  // cold
            FreeGameMemory(old);  // cold
        }
    }
    a->mItems = items;
    a->mFlags = (a->mFlags & 0x80) | 1;
    gPtrArrayA59D74LastCapacity = a->mCapacity;
}
