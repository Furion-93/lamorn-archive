// Returns an empty record: no id (-1), no index (-1), cleared flag and words, and the empty
// resource (gNullResource) as its reference; an empty temporary reference is taken and dropped on
// the way. Names are guesses.
#include "util/RefCounted.h"

// the same object, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

// returned through x8 (it has a user-provided copy constructor)
struct RecordAEF70C {
    s64 mId;           // 0x00
    s32 mIndex;        // 0x08
    u8 _0C[0x3C - 0xC];
    bool mFlag;        // 0x3C
    struct Pair {
        u64 a, b;
    } mUnk40;          // 0x40
    RefCounted* mRef;  // 0x50

    RecordAEF70C() {}
    RecordAEF70C(const RecordAEF70C& other);
};

RecordAEF70C EmptyRecordAEF70C();  // 0x7100AEF70C

// M: the reference (+0x50) is paired with +0x48 in one stp; the original stores it alone first
// 0x7100AEF70C
RecordAEF70C EmptyRecordAEF70C() {
    RecordAEF70C r;
    RefCounted* empty = &gNullResourceDirect;
    asm("" : "+r"(empty));
    empty->AddRef();
    r.mFlag = false;
    r.mRef = empty;
    r.mId = -1;
    r.mIndex = -1;
    r.mUnk40 = {};
    asm("" : "+r"(empty));
    empty->AddRef();
    if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        empty->Destroy();  // cold
    return r;
}
