// Constructor of the entity table of the game world (EntityWorld::mObjectTable, about 7 MB): a cleared header, a map
// with a free list of nodes and its buckets, then the entries by handle, the components by class and the events that
// wait, which their own functions set up. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 2 hand-made states; 31 of 32 mutants differ, the other is a weak note (a
// removed store that shows as padding). The function clears 0x90010 bytes at once, hence the raised limit:
//   tools/synthsnap.py 0x71008AC080 tools/synth/Init8AC080.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x71008AC230=0x10,0x71008AC330=0x10 MP4_EQUIV_MAX_PAGES=8000
//   MP4_EQUIV_MAX_COPY=0x100000 tools/equiv.py 0x71008AC080 --real --no-step-in --max-insns 3000000
#include "util/Bytes.h"
#include "util/SharedHandle.h"

// a node of the map; not aligned
struct [[gnu::packed]] MapNode {
    MapNode* mNext;  // 0x00
    u8 _08[0x24];
};
static_assert(sizeof(MapNode) == 0x2C);

struct MapNodeList {
    static constexpr u32 kCount = 0x18000;

    void Init() {
        for (u32 i = 0; i < kCount - 1; i++)
            mNodes[i].mNext = &mNodes[i + 1];
        mNodes[kCount - 1].mNext = nullptr;
        mCount = 0;
        mFirst = mNodes;
        mFree = mNodes;
        void* end = mEnd;
        mUsed[0] = end;
        mUsed[1] = end;
        mEnd[0] = end;
        mEnd[1] = end;
    }

    MapNode* mFirst;         // 0x00
    MapNode* mFree;          // 0x08
    void* mUsed[2];          // 0x10, the ends of the list of used nodes
    void* mEnd[2];           // 0x20, stands for the end of a list
    u32 mCount;              // 0x30
    u8 _34[4];
    MapNode mNodes[kCount];  // 0x38
};
static_assert(__builtin_offsetof(MapNodeList, mNodes) == 0x38);

struct MapBuckets {
    static constexpr u32 kCount = 0x8004;

    void Init(void* end) {
        mCount = kCount;
        for (u32 i = 0; i < kCount; i++)
            mBuckets[i] = end;
    }

    u32 mCount;              // 0x00
    void* mBuckets[kCount];  // 0x08
};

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
    u8 mHeader[0x90010];     // 0x000000
    MapNodeList mNodes;      // 0x090010
    MapBuckets mBuckets;     // 0x4B0048
    u8 _4F0070[0x5700C8 - 0x4F0070];
    u64 mUnk5700C8[7];       // 0x5700C8
    u32 mUnk570100;          // 0x570100
    UnkHandle mHandle;       // 0x570108
    Pair mPair;              // 0x570118
    u8 mEntries[0x180010];   // 0x570128, EntityWorld::mEntries
    u64 mUnk6F0138;          // 0x6F0138
    void* mComponentTables;  // 0x6F0140, EntityWorld::mComponentTables
    u8 mEvents[0x88];        // 0x6F0148, EntityWorld::mEvents
    WaitingLists mWaiting;   // 0x6F01D0
};
static_assert(__builtin_offsetof(WorldEntities, mBuckets) == 0x4B0048);
static_assert(__builtin_offsetof(WorldEntities, mEntries) == 0x570128);
static_assert(__builtin_offsetof(WorldEntities, mWaiting) == 0x6F01D0);
static_assert(sizeof(WorldEntities) == 0x6F0228);

void InitHeader(void* header) __asm__("Fn_71008AC560");                      // 0x71008AC560
void MakeHandle(void* out) __asm__("Fn_71008AC230");                         // 0x71008AC230
void ReleaseHandle(void* handle) __asm__("Fn_71008AC330");                   // 0x71008AC330
Pair MakePair(const void* desc) __asm__("Fn_71008AC5E0");                    // 0x71008AC5E0
void InitEntries(void* entries, u32 a) __asm__("Fn_71008AC664");             // 0x71008AC664
void InitEvents(void* events, u64 capacity, u64 b) __asm__("Fn_71008AC830");  // 0x71008AC830
void InitWaitingList(void* list, u32 capacity) __asm__("Fn_71008AC3F8");     // 0x71008AC3F8
void InitMiddle(void* p, u32 a) __asm__("fn_71008AC774");                    // 0x71008AC774
void Attach(void* p, Pair* pair) __asm__("fn_71008AC6E8");                   // 0x71008AC6E8

extern SharedControl gNoControl __asm__("g_710182C840");   // 0x710182C840
extern const u8 kPairDesc[] __asm__("g_71013D5818");       // 0x71013D5818

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

void ConstructEntities(WorldEntities* self) __asm__("fn_71008AC080");  // 0x71008AC080

// 0x71008AC080
void ConstructEntities(WorldEntities* self) {
    FillBytes(self->mHeader, 0, sizeof(self->mHeader));
    InitHeader(self->mHeader);
    self->mNodes.Init();
    self->mBuckets.Init(self->mNodes.mEnd);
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
    struct {
        SharedControl* ctl;
        u64 zero;
    } ref = {gNoControl.Ref(), 0};
    ReleaseHandle(&ref);
    Pair* pair = &self->mPair;
    new (pair) Pair(MakePair(kPairDesc));
    InitEntries(self->mEntries, 0);
    self->mUnk6F0138 = 0;
    self->mComponentTables = nullptr;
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
