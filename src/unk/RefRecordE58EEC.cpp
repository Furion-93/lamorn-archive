// Constructor copying a record with an optional counted reference. Names are guesses.
#include "util/RefCounted.h"

extern const void* const kVtable[] __asm__("kVtableE58EEC");  // 0x71017B3BB0

struct Source {
    u64 mUnk00;
    RefCounted* mRef;  // 0x08, may be null
    u64 mUnk10;
    u32 mUnk18;
};

struct RecordE58EEC {
    const void* mVtable;
    u64 mUnk08;        // 0x08
    RefCounted* mRef;  // 0x10
    u64 mUnk18;        // 0x18
    u32 mUnk20;        // 0x20
    u64 mUnk28;        // 0x28
    u32 mUnk30;        // 0x30
    u64 mUnk38;        // 0x38

    RecordE58EEC(const Source* src) __asm__("_ZN12RecordE58EECC2EPK12SourceE58EEC");  // 0x7100E58EEC
};

// 0x7100E58EEC
RecordE58EEC::RecordE58EEC(const Source* src) {
    mVtable = kVtable;
    mUnk08 = src->mUnk00;
    mRef = src->mRef;
    mUnk18 = src->mUnk10;
    if (mRef)
        mRef->AddRef();  // cold
    mUnk20 = src->mUnk18;
    mUnk28 = 0;
    mUnk38 = 0;
    mUnk30 = 0x10000;
}
