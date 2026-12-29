// Component of type 0x46033F8D, DistanceThresholdTrigger in tools/assets/known/types_s3.tsv.
// Component with a callback, four owned objects and two owned heap objects that hold buffers (only
// the destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "util/String.h"

struct BufferOwner8 : HeapObject {
    ~BufferOwner8() { Free(mData); }
    u64 unk00;
    void* mData;  // 0x08
};

struct BufferOwnerC8 : HeapObject {
    ~BufferOwnerC8() { Free(mData); }
    u8 _00[0xC8];
    void* mData;  // 0xC8
};

struct DistanceThresholdTrigger : Component {
    ~DistanceThresholdTrigger() __asm__("Fn_7100BDBD24");  // 0x7100BDBD24

    u64 _38;
    Callback callback;                   // 0x40
    u8 _50[0xB8 - 0x50];
    ComponentUnique objects[4];          // 0xB8
    u8 _D8[0xF0 - 0xD8];
    InlineUnique<BufferOwnerC8> ownerA;  // 0xF0
    InlineUnique<BufferOwner8> ownerB;   // 0xF8
};
OFFSET_ASSERT(DistanceThresholdTrigger, ownerB, 0xF8);

// 0x7100BDBD24
DistanceThresholdTrigger::~DistanceThresholdTrigger() {}  // inline ~Callback ~Component ~InlineUnique warm 10 ~ComponentUnique
