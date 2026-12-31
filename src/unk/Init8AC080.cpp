// Constructor of the entity table of the game world (EntityWorld::mObjectTable, about 7 MB): the pool of the handles
// and the map from ids to handles (world/GuidHandleMap.h), then the entries by handle, the components by class and the
// events that wait, which their own functions set up. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 2 hand-made states; 31 of 32 mutants differ, the other is a weak note (a
// removed store that shows as padding). The function clears 0x90010 bytes at once, hence the raised limit:
//   tools/synthsnap.py 0x71008AC080 tools/synth/Init8AC080.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x71008AC230=0x10,0x71008AC330=0x10 MP4_EQUIV_MAX_PAGES=8000
//   MP4_EQUIV_MAX_COPY=0x100000 tools/equiv.py 0x71008AC080 --real --no-step-in --max-insns 3000000
#include "util/Bytes.h"
#include "util/PlacementNew.h"
#include "util/SharedHandle.h"
#include "world/GuidHandleMap.h"

struct UnkHandle {
    void* mUnk00;
    u8* mObject;  // 0x08
};

// returned through x8 (not trivially copyable)
struct Pair {
    u64 a, b;
    ~Pair();
};

// two lists of the size 0x40 and what is between and behind them
struct WaitingLists {
    u8 mFirst[0x20];   // 0x00
    u8 mMiddle[0x10];  // 0x20
    u8 mSecond[0x21];  // 0x30
    u8 mLimit[2];      // 0x51, a u16, not aligned
    u8 mUnk53;         // 0x53
    u8 _54[4];
};

struct WorldEntities {
    GuidHandleMap mIds;      // 0x000000
    u8 _4F0070[0x5700C8 - 0x4F0070];
    u64 mUnk5700C8[7];       // 0x5700C8
    u32 mUnk570100;          // 0x570100
    UnkHandle mHandle;       // 0x570108
    Pair mPair;              // 0x570118
    u8 mEntries[0x180010];   // 0x570128, EntityWorld::mEntries
    u64 mNumComponentLists;  // 0x6F0138, together with their capacity
    void* mComponentLists;   // 0x6F0140, EntityWorld::mComponentLists
    u8 mEvents[0x88];        // 0x6F0148, EntityWorld::mEvents
    WaitingLists mWaiting;   // 0x6F01D0
};
static_assert(__builtin_offsetof(WorldEntities, mEntries) == 0x570128);
static_assert(__builtin_offsetof(WorldEntities, mWaiting) == 0x6F01D0);
static_assert(sizeof(WorldEntities) == 0x6F0228);

void InitHandles(HandlePool* handles) __asm__("Fn_71008AC560");              // 0x71008AC560
void MakeHandle(void* out) __asm__("Fn_71008AC230");                         // 0x71008AC230
void ReleaseHandle(void* handle) __asm__("Fn_71008AC330");                   // 0x71008AC330
Pair MakePair(const void* desc) __asm__("Fn_71008AC5E0");                    // 0x71008AC5E0
void InitEntries(void* entries, u32 a) __asm__("Fn_71008AC664");             // 0x71008AC664
void InitEvents(void* events, u64 capacity, u64 b) __asm__("Fn_71008AC830");  // 0x71008AC830
void InitWaitingList(void* list, u32 capacity) __asm__("Fn_71008AC3F8");     // 0x71008AC3F8
void InitMiddle(void* p, u32 a) __asm__("fn_71008AC774");                    // 0x71008AC774
void Attach(void* p, Pair* pair) __asm__("fn_71008AC6E8");                   // 0x71008AC6E8

extern const u8 kPairDesc[] __asm__("g_71013D5818");       // 0x71013D5818

void ConstructEntities(WorldEntities* self) __asm__("fn_71008AC080");  // 0x71008AC080

// 0x71008AC080
void ConstructEntities(WorldEntities* self) {
    GuidHandleMap* ids = &self->mIds;
    FillBytes(ids, 0, sizeof(HandlePool));
    InitHandles(ids);
    constexpr u32 kNumNodes = HandlePool::kCount;
    for (u32 i = 0; i < kNumNodes - 1; i++)
        ids->mSlotMemory[i].mNextFree = &ids->mSlotMemory[i + 1];
    ids->mSlotMemory[kNumNodes - 1].mNextFree = nullptr;
    ids->mCount = 0;
    ids->mSlots = ids->mSlotMemory;
    ids->mFree = ids->mSlotMemory;
    GuidHandleNode* end = ids->Sentinel();
    ids->mFirst = end;
    ids->mEnd = end;
    ids->mSentinel[0] = end;
    ids->mSentinel[1] = end;
    constexpr u32 kNumBuckets = 0x8004;
    ids->mBucketCount = kNumBuckets;
    for (u32 i = 0; i < kNumBuckets; i++)
        ids->mBuckets[i] = ids->mEnd;
    self->mUnk570100 = 0;
    self->mUnk5700C8[5] = 0;
    self->mUnk5700C8[6] = 0;
    self->mUnk5700C8[0] = 0;
    self->mUnk5700C8[3] = 0;
    self->mUnk5700C8[4] = 0;
    self->mUnk5700C8[1] = 0;
    self->mUnk5700C8[2] = 0;
    u8 handle[sizeof(UnkHandle)];
    MakeHandle(handle);
    __builtin_memcpy(&self->mHandle, handle, sizeof(handle));
    HandleRef ref = {gNullSharedControl.Ref(), nullptr};
    ReleaseHandle(&ref);
    Pair* pair = &self->mPair;
    new (pair) Pair(MakePair(kPairDesc));
    InitEntries(self->mEntries, 0);
    self->mNumComponentLists = 0;
    self->mComponentLists = nullptr;
    InitEvents(self->mEvents, 9000, 0);
    WaitingLists* waiting = &self->mWaiting;
    FillBytes(waiting, 0, 0x51);
    waiting->mUnk53 = 0;
    u16 limit = 60;
    __builtin_memcpy(waiting->mLimit, &limit, sizeof(limit));
    InitWaitingList(waiting->mFirst, 0x40);
    InitMiddle(waiting->mMiddle, 1);
    InitWaitingList(waiting->mSecond, 0x40);
    Attach(self->mHandle.mObject + 0x40, pair);
}
