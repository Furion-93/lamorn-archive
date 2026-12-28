// Moves finished objects out of the startup context's list (BeginFrame, every frame). Names are
// guesses; the context is the 0x38 byte object InitStartup creates (gStartupContext, 0x710182A788).
#include "main/TickInfo.h"
#include "util/NodeList.h"

namespace nn::os {
struct MutexType {
    u8 storage[0x20];
};
struct Tick {
    s64 value;
};
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
Tick GetSystemTick();
}  // namespace nn::os

// a node that the owner marks as finished
class CollectNode : public ListNode {
public:
    u8 unk18[0x10];
    u8 mFinished;  // 0x28
};

class Collector {
public:
    NodeList mList;               // 0x00
    nn::os::MutexType mMutex;     // 0x18
};

u64 CollectFinished(Collector* collector, NodeList* out, u64 maxCount, f32 maxSeconds);  struct ScopedLock {
    explicit ScopedLock(nn::os::MutexType* mutex) : mMutex(mutex) { nn::os::LockMutex(mMutex); }
    ~ScopedLock() { nn::os::UnlockMutex(mMutex); }

    nn::os::MutexType* mMutex;
};

// 0x7100113D04
u64 CollectFinished(Collector* collector, NodeList* out, u64 maxCount, f32 maxSeconds) {
    ScopedLock lock(&collector->mMutex);
    s64 start = nn::os::GetSystemTick().value;
    u64 count = 0;
    ListNode* node = collector->mList.mHead;
    do {
        if (!node || count >= maxCount)
            break;
        ListNode* next = node->mNext;
        if (static_cast<CollectNode*>(node)->mFinished) {
            collector->mList.Remove(node);
            out->PushBack(node);
            count++;
        }
        node = next;
    } while (gTickInfo.ToSeconds(nn::os::GetSystemTick().value - start) <= maxSeconds);
    return count;
}
