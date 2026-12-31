// Returns an empty record: no id (-1), no index (-1), cleared flag and words, and the empty
// resource (gNullResource) as its reference; an empty temporary reference is taken and dropped on
// the way. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"

// returned through x8 (it has a user-provided copy constructor)
struct Record {
    s64 mId;           // 0x00
    s32 mIndex;        // 0x08
    u8 _0C[0x3C - 0xC];
    bool mFlag;        // 0x3C
    struct Pair {
        u64 a, b;
    } mUnk40;          // 0x40
    RefCounted* mRef;  // 0x50

    Record() {}
    Record(const Record& other);
};

Record EmptyRecord() __asm__("_Z17EmptyRecordAEF70Cv");  // 0x7100AEF70C

// 0x7100AEF70C
Record EmptyRecord() {
    Record r;
    gNullResource.AddRef();
    r.mId = -1;
    r.mIndex = -1;
    r.mUnk40 = {};
    r.mFlag = false;
    r.mRef = &gNullResource;
    TRef<RefCounted> temp(&gNullResource);
    return r;
}
