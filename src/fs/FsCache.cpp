// FsCache (include/fs/FsCache.h). Names are guesses.
#include "fs/FsCache.h"
#include "main/TickInfo.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

extern const f32 kFlushSeconds;  // 0x71013BED2C, 100000.0

// 0x710050395C
void FsCache::Clear() {
    while (mPending.mHead) {
        FsCacheEntry* entry = static_cast<FsCacheEntry*>(mPending.PopBack());
        entry->Close();
        mEntries.PushFront(entry);
    }

    NodeList unused;
    s64 start = nn::os::GetSystemTick().value;
    u64 count = 0;
    ListNode* node = mEntries.mHead;
    do {
        if (!node || count >= ~0ull)
            break;
        ListNode* next = node->mNext;
        if (static_cast<FsCacheEntry*>(node)->mRefs == 0) {
            mEntries.Remove(node);
            unused.PushBack(node);
            count++;
        }
        node = next;
    } while (gTickInfo.ToSeconds(nn::os::GetSystemTick().value - start) <= kFlushSeconds);

    for (ListNode* entry = unused.mHead; entry;) {
        ListNode* next = NodeList::Next(entry);
        unused.Remove(entry);
        mRelease(static_cast<FsCacheEntry*>(entry));
        entry = next;
    }
}
