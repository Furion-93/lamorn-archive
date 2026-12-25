// Destructor of an object with owned objects (in a one-element inline array and a heap array), two
// arrays of 0xD8-byte records with two heap buffers each, loose heap buffers and a shared reference.
// Names are guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

namespace {

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};

class OwnedObject {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08, deleting destructor
};

struct OwnedPtr {
    OwnedObject* mPtr;
    ~OwnedPtr() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};

struct BufferRecord {
    u8 unk00[8];
    HeapPtr mBuffer08;  // 0x08
    u8 unk10[0x10];
    HeapPtr mBuffer20;  // 0x20
    u8 unk28[0xD8 - 0x28];
};
static_assert(sizeof(BufferRecord) == 0xD8);

struct OwnerRecord {
    OwnedPtr mObject;  // 0x00
    u8 unk08[0xF8 - 8];
};
static_assert(sizeof(OwnerRecord) == 0xF8);

template <typename T, int N>
struct FixedArray {
    s32 mCount;
    u8 unk04[4];
    union {
        T mItems[N];
    };
    ~FixedArray() {
        for (s64 i = 0; i < mCount; i++)
            mItems[i].~T();
    }
};

template <typename T>
struct HeapArray {
    s32 mCount;
    s32 mCapacity;
    T* mData;
    ~HeapArray() {
        T* data = mData;
        if (mCount != 0) {
            for (T *it = data, *end = data + mCount; it != end; ++it)
                it->~T();
            data = mData;
        }
        HeapFree(data);
    }
};

}  // namespace

struct ObjectBufferSet {
    u8 unk000[0x10];
    FixedArray<OwnerRecord, 1> mOwners;    // 0x010
    HeapArray<OwnerRecord> mMoreOwners;    // 0x110
    u8 unk120[0x10];
    HeapPtr mBuffer130;                    // 0x130
    u8 unk138[0x28];
    FixedArray<BufferRecord, 4> mRecords;  // 0x160
    HeapArray<BufferRecord> mMoreRecords;  // 0x4C8
    u8 unk4D8[0x10];
    HeapPtr mBuffer4E8;                    // 0x4E8
    u8 unk4F0[0x28];
    TSharedPtr<void> mShared;              // 0x518

    ~ObjectBufferSet();  // 0x710027640C
};
static_assert(__builtin_offsetof(ObjectBufferSet, mShared) == 0x518);

// 0x710027640C
ObjectBufferSet::~ObjectBufferSet() {}
