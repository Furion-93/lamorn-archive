// Destructor of an object with five LocalArrays (one released through Free) and two heap buffers.
// Names are guesses.
#include "b5/OwnedMembers.h"

namespace b5 {

// a LocalArray whose block goes to the global Free
struct FreedArray {
    ~FreedArray() {
        void* data = mArray.mData;
        if (mArray.mLast == data)
            mArray.mLast = &mArray;
        else
            Free(data);  // warm 300
    }
    LocalArray<u8> mArray;
};

// b5::HeapPtr, but freed more often in the original's profile
struct HeapBuffer {
    ~HeapBuffer() {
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

    u8 _00[0x40];
    OwnedArray mUnk40;  // 0x40
    u8 _60[0x10];
    OwnedArray mUnk70;  // 0x70
    u8 _90[0xC0];
    HeapBuffer mUnk150;  // 0x150
    u8 _158[0x40];
    HeapBuffer mUnk198;  // 0x198
    u8 _1A0[0x20];
    FreedArray mUnk1C0;  // 0x1C0
    u8 _1E0[0x58];
    OwnedArray mUnk238;  // 0x238
};
OFFSET_ASSERT(Obj7094C0, mUnk150, 0x150);
OFFSET_ASSERT(Obj7094C0, mUnk198, 0x198);
OFFSET_ASSERT(Obj7094C0, mUnk1C0, 0x1C0);
OFFSET_ASSERT(Obj7094C0, mUnk238, 0x238);

// 0x71007094C0
[[gnu::cold]] Obj7094C0::~Obj7094C0() {  // hot
}  // inline ~OwnedArray ~FreedArray ~HeapBuffer ~HeapBuffer ~OwnedArray ~OwnedArray

}  // namespace b5
