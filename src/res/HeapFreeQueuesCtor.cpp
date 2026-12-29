// The constructor of HeapFreeQueues (see res/HeapSet.h), written on a view of its layout so that the
// out-of-line member constructors are called as in the original: it reads the heap configuration
// (count and MiB per block for each of the 11 heaps), sizes the blocks to the page size and creates the
// block tracker and the pools for them. Names are guesses.
#include "types.h"
#include "util/CString.h"

static constexpr u32 kMinHeapSize = 0x74200000;

// count and size (MiB) of the blocks of one heap
struct HeapBlockConfig {
    u32 mCount;
    u32 mMiB;
};

struct HeapConfig {
    HeapBlockConfig mHeaps[11];
};

// a subset of the heaps that is also kept in a global
struct HeapPairs {
    HeapBlockConfig mA;  // heap 6
    HeapBlockConfig mB;  // heap 8
    HeapBlockConfig mC;  // heap 9
    HeapBlockConfig mD;  // heap 7
};

struct Tracker {
    u64 unk00;
    u64 mBegin;  // 0x08
    u64 mEnd;    // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct TrackerOwner {
    NOCAPTURE ~TrackerOwner() __asm__("_ZN16FreeQueuesUnkCE8D1Ev");  // 0x7100904E74
    NOCAPTURE TrackerOwner& operator=(TrackerOwner&& other) __asm__("Fn_7100905008");  // 0x7100905008
    Tracker* mPtr;
};
NOCAPTURE TrackerOwner MakeTracker(const u64& size, const u32& count) __asm__("Fn_7100904DA0");

struct Pool;
void DeletePool(Pool* pool) __asm__("_ZN16FreeQueuesUnkCF06DeleteEPS_");  // 0x7100E774B0

struct PoolOwner {
    PoolOwner(PoolOwner&& other);
    PoolOwner& operator=(PoolOwner&& other) {
        Pool* ptr = other.mPtr;
        Pool* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                DeletePool(old);  // cold
        }
        return *this;
    }
    Pool* mPtr;
};
NOCAPTURE PoolOwner MakePool(const u32& count) __asm__("Fn_7100904D50");

class Ranges {
public:
    virtual ~Ranges();
};

struct RangesOwner {
    RangesOwner(RangesOwner&& other);
    NOCAPTURE RangesOwner(u64 begin, u64 size) __asm__("Fn_7100904E00");  // 0x7100904E00
    RangesOwner& operator=(RangesOwner&& other) {
        Ranges* ptr = other.mPtr;
        Ranges* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                delete old;  // cold
        }
        return *this;
    }
    Ranges* mPtr;
};

struct HeapFreeQueues {
    u32 mQueued[11];            // 0x000
    u8 _2C[4];
    u64 mBlockSize[11];         // 0x030
    u64 mUsed[11];              // 0x088
    u8 mPools[0x478];           // 0x0E0
    u8 mQueues[0x478];          // 0x558
    u8 mUnk9D0[0xCE8 - 0x9D0];  // 0x9D0
    TrackerOwner mTracker;      // 0xCE8
    PoolOwner mPool;            // 0xCF0
    RangesOwner mRanges;        // 0xCF8
    u8 mUnkD00[0x30];           // 0xD00
    u64 mFree;                  // 0xD30
    bool mUnkD38;               // 0xD38
    HeapPairs mPairs;           // 0xD3C
    u8 _D5C[4];
};

void InitChannels(void* channels) __asm__("_Z10Init905124P9Obj905124");  // 0x7100905124
void InitUnkD00(void* p) __asm__("Fn_71009359FC");  // 0x71009359FC
NOCAPTURE void ReadHeapConfig(HeapConfig* config) __asm__("Fn_7100905320");  // 0x7100905320
void SetupHeap(HeapFreeQueues* self, u32 heap, u32 count) __asm__("Fn_7100904A0C");  // 0x7100904A0C

extern HeapPairs gHeapPairs __asm__("g_7101875F0C");  // 0x7101875F0C
extern u64 gPageSize __asm__("g_7101875EF8");  // 0x7101875EF8
extern u64 gMinAlign __asm__("g_7101875F00");  // 0x7101875F00

void InitHeapFreeQueues(HeapFreeQueues* self)
    __asm__("_Z24InitHeapFreeQueues904648P20HeapFreeQueues904648");  // 0x7100904648

// M: frame 0x10 smaller (the original keeps &mTracker in a stack slot), delete paths not out of line yet;
// equiv --real over tools/synth/HeapFreeQueues.py: REAL-EQUAL, 97 % covered
// 0x7100904648
void InitHeapFreeQueues(HeapFreeQueues* self) {  // hot
    memset(self->mQueued, 0, sizeof(self->mQueued));
    memset(self->mBlockSize, 0, 0x558 - 0x30);
    InitChannels(self->mPools);
    memset(self->mQueues, 0, sizeof(self->mQueues));
    InitChannels(self->mQueues);
    memset(self->mUnk9D0, 0, 0xD00 - 0x9D0);
    InitUnkD00(self->mUnkD00);
    self->mFree = 0;
    self->mUnkD38 = false;
    self->mPairs.mA = {1, 0x3C};
    self->mPairs.mB = {6, 0x3C};
    self->mPairs.mC = {3, 0xE6};
    self->mPairs.mD = {0, 0};

    HeapConfig config;
    ReadHeapConfig(&config);
    u32 count[11], mib[11];
    for (s32 i = 0; i < 11; i++) {
        count[i] = config.mHeaps[i].mCount;
        mib[i] = config.mHeaps[i].mMiB;
    }
    gHeapPairs.mA = {count[6], mib[6]};
    gHeapPairs.mB = {count[8], mib[8]};
    gHeapPairs.mC = {count[9], mib[9]};
    gHeapPairs.mD = {count[7], mib[7]};
    self->mPairs.mA = {count[6], mib[6]};
    self->mPairs.mB = {count[8], mib[8]};
    self->mPairs.mC = {count[9], mib[9]};
    self->mPairs.mD = {count[7], mib[7]};

    u64 align = gPageSize > gMinAlign ? gPageSize : gMinAlign;
    u64 total = 0;
    u32 slotCount = 0;
    for (s32 i = 0; i < 11; i++) {
        u64 size = (((u64)mib[i] << 20) + align - 1) & -align;
        self->mBlockSize[i] = size;
        self->mUsed[i] = 0;
        total += size * count[i];
        slotCount += count[i];
    }
    u64 heapSize = total > kMinHeapSize ? total : kMinHeapSize;
    u32 slots = slotCount > 0x20 ? slotCount : 0x20;

    self->mTracker = MakeTracker(heapSize, slots);
    PoolOwner pool = MakePool(slots);
    Pool* oldPool = self->mPool.mPtr;
    if (oldPool != pool.mPtr) {
        self->mPool.mPtr = pool.mPtr;
        if (oldPool)
            DeletePool(oldPool);
    }
    Tracker* tracker = self->mTracker.mPtr;
    RangesOwner ranges(tracker->mBegin, tracker->mEnd - tracker->mBegin);
    Ranges* oldRanges = self->mRanges.mPtr;
    if (oldRanges != ranges.mPtr) {
        self->mRanges.mPtr = ranges.mPtr;
        if (oldRanges)
            delete oldRanges;
    }

    SetupHeap(self, 0, count[0]);
    SetupHeap(self, 1, count[1]);
    SetupHeap(self, 2, count[2]);
    SetupHeap(self, 3, count[3]);
    SetupHeap(self, 4, count[4]);
    SetupHeap(self, 5, count[5]);
    tracker = self->mTracker.mPtr;
    self->mFree = tracker->mEnd - tracker->mBegin - tracker->mUnk20 + tracker->mUnk18;
    SetupHeap(self, 6, count[6]);
    SetupHeap(self, 7, count[7]);
    SetupHeap(self, 8, count[8]);
    SetupHeap(self, 9, count[9]);
    SetupHeap(self, 10, count[10]);
}
