// Record with a 0x14-byte key, a word and a counted reference, built from a source record. Names are guesses.
#include "util/RefCounted.h"

extern const void* const kVtable[] __asm__("kVtableA64F78");  // 0x71017B7218

struct SourceA64F78 {
    alignas(8) u8 mKey[0x14];  // 0x00
    u64 mUnk18;                // 0x18
    RefCounted* mRef;          // 0x20
};

struct RecordA64F78 {
    const void* mVtable;
    u32 mKind;              // 0x08
    alignas(8) u8 mKey[0x14];  // 0x10
    u64 mUnk28;                // 0x28
    RefCounted* mRef;          // 0x30, counted

    RecordA64F78(u32 kind, const SourceA64F78* src);  // 0x7100A64F78
};

// 0x7100A64F78
RecordA64F78::RecordA64F78(u32 kind, const SourceA64F78* src) {
    mKind = kind;
    mVtable = kVtable;
    __builtin_memcpy(mKey, src->mKey, 0x14);
    mUnk28 = src->mUnk18;
    mRef = src->mRef;
    mRef->AddRef();
}
