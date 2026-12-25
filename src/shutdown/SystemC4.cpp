// ~SystemC4: the decompression workers' object (the RenderBase layout, render/RenderDevice.h) as the
// shutdown sees it. Names are guesses.
#include "render/RenderDevice.h"

struct SystemC4Item {
    ~SystemC4Item();  // 0x7100D51230
    void* mUnk00;
};

// count, capacity, items; Free is a call here
struct SystemC4Items {
    ~SystemC4Items();  // 0x7100D511D4

    s32 mCount;
    s32 mCapacity;
    SystemC4Item* mItems;
};

struct SystemC4Node {
    u8 unk00[0x70];
    SystemC4Node* mPrev;  // 0x70
    SystemC4Node* mNext;  // 0x78
};

// intrusive list, unlinked on destruction
struct SystemC4List {
    ~SystemC4List() {
        for (SystemC4Node* node = mHead; node;) {
            SystemC4Node* next = node ? node->mNext : nullptr;
            if (mHead == node)
                mHead = node->mNext;
            if (mTail == node)
                mTail = node->mPrev;
            --mCount;
            if (node->mPrev)
                node->mPrev->mNext = node->mNext;
            if (node->mNext)
                node->mNext->mPrev = node->mPrev;
            node->mPrev = nullptr;
            node->mNext = nullptr;
            node = next;
        }
    }

    SystemC4Node* mHead;  // 0x00
    SystemC4Node* mTail;  // 0x08
    u64 mCount;           // 0x10
};

struct SystemC4 : public HeapObject {
    ~SystemC4();  // 0x7100D50FE0

    SystemC4Items mItems;         // 0x00
    SystemC4List mList;           // 0x10
    ResHandle mQueue;             // 0x28, JobQueue
    WorkerGroup mRenderWorkers;   // 0x38
    WorkerGroup mGameWorkers;     // 0x188
    Mutex mMutex;                 // 0x2D8
};
SIZE_ASSERT(SystemC4, 0x2F8);

// 0x7100D50FE0
SystemC4::~SystemC4() {}
