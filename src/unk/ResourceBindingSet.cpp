// Destructor of an object with six shared references, three heap buffers and two heap arrays of
// optionally owned objects. Names are guesses.
#include "unk/OwnedArrays.h"
#include "util/Heap.h"
#include "util/HeapPtr.h"
#include "util/MaybeOwned.h"
#include "util/SharedPtr.h"

namespace {

class BoundObject {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08, deleting destructor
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
    OwnedHeapArray<MaybeOwned<BoundObject>> mObjects70;  // 0x70
    TSharedPtr<void> mShared80;        // 0x80
    TSharedPtr<void> mShared90;        // 0x90
    u8 unkA0[8];
    HeapPtr mBufferA8;                 // 0xA8
    OwnedHeapArray<MaybeOwned<BoundObject>> mObjectsB0;  // 0xB0
    TSharedPtr<void> mSharedC0;        // 0xC0
    TSharedPtr<void> mSharedD0;        // 0xD0

    ~ResourceBindingSet();  // 0x71001616C0
};

// 0x71001616C0
ResourceBindingSet::~ResourceBindingSet() {}
