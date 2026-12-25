// Record holding a reference to the shared empty keyed object. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

extern const void* const kVtableB63290[];  // 0x7101775240

struct RecordB63290 {
    const void* mVtable;
    u32 mUnk08;              // 0x08
    alignas(8) u8 mUnk10;    // 0x10
    u64 mUnk18;              // 0x18
    u64 mUnk20;              // 0x20
    RefCounted* mRef;        // 0x28, counted
    u64 mId;                 // 0x30
    s32 mIndex;              // 0x38

    RecordB63290(const u64* id);  // 0x7100B63290
};

// 0x7100B63290
RecordB63290::RecordB63290(const u64* id) {
    mUnk08 = 0;
    mVtable = kVtableB63290;
    mUnk10 = 0;
    mUnk18 = 0;
    mUnk20 = 0;
    mRef = &gEmptyKeyedObject;
    mRef->AddRef();
    mId = *id;
    mIndex = -1;
}
