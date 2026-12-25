// Destructor of an object with five LocalArrays (one released through Free) and two heap buffers.
// Names are guesses.
#include "util/LocalArrayRelease.h"

void Free(void* ptr);  // 0x7100002A38

namespace b5 {

struct OwnLocalArray7094C0 {
    ~OwnLocalArray7094C0() { ReleaseLocalArray(mArray); }
    LocalArray<u8> mArray;
};

// the same with the block going to the global Free
struct FreeLocalArray7094C0 {
    ~FreeLocalArray7094C0() {
        void* data = mArray.mData;
        if (mArray.mLast == data)
            mArray.mLast = &mArray;
        else
            Free(data);  // warm 300
    }
    LocalArray<u8> mArray;
};

// a heap buffer freed through its owning heap
struct HeapBuffer7094C0 {
    ~HeapBuffer7094C0() {
        if (void* p = mData) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 100
            owner = owner ? owner : gDefaultAllocator;  // warm 100
            if (owner)  // warm 100
                owner->Free(p);  // warm 100
        }
    }
    void* mData;
};

struct Obj7094C0 {
    ~Obj7094C0();  // 0x71007094C0

    u8 unk00[0x40];
    OwnLocalArray7094C0 m40;    // 0x40
    u8 unk60[0x10];
    OwnLocalArray7094C0 m70;    // 0x70
    u8 unk90[0xC0];
    HeapBuffer7094C0 m150;      // 0x150
    u8 unk158[0x40];
    HeapBuffer7094C0 m198;      // 0x198
    u8 unk1A0[0x20];
    FreeLocalArray7094C0 m1C0;  // 0x1C0
    u8 unk1E0[0x58];
    OwnLocalArray7094C0 m238;   // 0x238
};
static_assert(offsetof(Obj7094C0, m150) == 0x150);
static_assert(offsetof(Obj7094C0, m198) == 0x198);
static_assert(offsetof(Obj7094C0, m1C0) == 0x1C0);
static_assert(offsetof(Obj7094C0, m238) == 0x238);

// 0x71007094C0
[[gnu::cold]] Obj7094C0::~Obj7094C0() {  // hot
}  // inline ~OwnLocalArray7094C0 ~FreeLocalArray7094C0 ~HeapBuffer7094C0 ~HeapBuffer7094C0 ~OwnLocalArray7094C0 ~OwnLocalArray7094C0

}  // namespace b5
