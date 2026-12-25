// Destructor of an object with six shared references, three heap buffers and two heap arrays of
// optionally owned objects. Names are guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

namespace {

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};

class BoundObject {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08, deleting destructor
};

struct MaybeOwned {
    bool mOwned;
    BoundObject* mObject;
    ~MaybeOwned() {
        if (mOwned && mObject)
            mObject->Delete();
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

struct ResourceBindingSet {
    u8 unk00[0x30];
    TSharedPtr<void> mShared30;        // 0x30
    TSharedPtr<void> mShared40;        // 0x40
    u8 unk50[8];
    HeapPtr mBuffer58;                 // 0x58
    u8 unk60[8];
    HeapPtr mBuffer68;                 // 0x68
    HeapArray<MaybeOwned> mObjects70;  // 0x70
    TSharedPtr<void> mShared80;        // 0x80
    TSharedPtr<void> mShared90;        // 0x90
    u8 unkA0[8];
    HeapPtr mBufferA8;                 // 0xA8
    HeapArray<MaybeOwned> mObjectsB0;  // 0xB0
    TSharedPtr<void> mSharedC0;        // 0xC0
    TSharedPtr<void> mSharedD0;        // 0xD0

    ~ResourceBindingSet();  // 0x71001616C0
};

// 0x71001616C0
ResourceBindingSet::~ResourceBindingSet() {}
