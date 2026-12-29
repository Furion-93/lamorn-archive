// Small helpers without a better home. Names are guesses.
#include "types.h"
#include "util/Atomic.h"
#include "util/Opaque.h"

// --- counters
struct Counters {
    u8 mUnk00[0x40];
    s32 mTotal;   // 0x40
    u8 mAlt;      // 0x44
    s32 mCountA;  // 0x48
    u8 mUnk4C[0x110 - 0x4C];
    s32 mCountB;  // 0x110
};

void DecrementCounters(Counters* c) __asm__("_Z23DecrementCounters554BE4P14Counters554BE4");  // 0x7100554BE4

// M: clang selects between the two offsets instead of the two addresses
// 0x7100554BE4
void DecrementCounters(Counters* c) {
    s32 total = c->mTotal;
    s32* a = Opaque(&c->mCountA);
    s32* b = Opaque(&c->mCountB);
    c->mTotal = total - 1;
    s32* count = c->mAlt ? b : a;
    (*count)--;
}

// --- layout sizes
struct Layout {
    u8 mUnk00[0xC];
    s32 mRecordCount;  // 0x0C, 0x68 bytes each
    u16 mPairCount;    // 0x10, 8 bytes each
    u32 mTotal;        // 0x14
    u8 mUnk18[4];
    u32 mRecordBytes;  // 0x1C
    u32 mPairBytes;    // 0x20
};

bool UpdateLayout(Layout* l) __asm__("_Z18UpdateLayout59AEE4P12Layout59AEE4");  // 0x710059AEE4

// m: the record product is scheduled first
// 0x710059AEE4
bool UpdateLayout(Layout* l) {
    l->mPairBytes = l->mPairCount * 8;
    l->mTotal += l->mPairBytes;
    l->mRecordBytes = l->mRecordCount * 0x68;
    l->mTotal += l->mRecordBytes;
    return true;
}

// --- a callable that points at itself while it holds a target
struct SelfRef {
    void* mSelf;     // 0x00
    void* mUnk08;    // 0x08
    void* mUnk10;    // 0x10
    void* mTarget;   // 0x18
};

struct SelfRefOwner {
    u8 mUnk000[0x5B0];
    SelfRef mRef;  // 0x5B0
};

void AssignSelfRef(SelfRefOwner* o, const SelfRef* src)
    __asm__("_Z19AssignSelfRef74F2C8P18SelfRefOwner74F2C8PK13SelfRef74F2C8");  // 0x710074F2C8

// 0x710074F2C8
void AssignSelfRef(SelfRefOwner* o, const SelfRef* src) {
    SelfRef* dst = &o->mRef;
    if (dst == src)
        return;
    dst->mSelf = src->mSelf;
    void* a = src->mUnk08;
    void* b = src->mUnk10;
    dst->mUnk08 = a;
    dst->mUnk10 = b;
    dst->mTarget = src->mTarget;
    if (dst->mTarget)
        dst->mSelf = dst;  // cold
}

// --- a tag and a counted array of pairs copied from a source
struct Pair {
    u32 mA;
    u32 mB;
};

struct PairSource {
    s32 mCount;      // 0x00
    Pair mPairs[1];  // 0x04
};

struct PairCopy {
    u32 mTag;        // 0x00
    s32 mCount;      // 0x04
    Pair mPairs[1];  // 0x08
};

void CopyPairs(PairCopy* dst, u32 tag, const PairSource* src)
    __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");  // 0x7100521250

// 0x7100521250
void CopyPairs(PairCopy* dst, u32 tag, const PairSource* src) {
    dst->mTag = tag;
    s64 count = src->mCount;
    dst->mCount = count;
    const Pair* s = src->mPairs;
    Pair* d = dst->mPairs;
#pragma nounroll
    for (; count != 0; count--, d++, s++) {
        d->mA = s->mA;
        d->mB = s->mB;
    }
}

// --- section sizes and offsets from a header
struct SectionHeader578 {
    u8 mUnk00[0x18];
    u16 mPairCount;    // 0x18, 8 bytes each
    u8 mUnk1A[2];
    u32 mRecordCount;  // 0x1C, 0x68 bytes each
};

struct Sections578 {
    u8 mUnk00[0x10];
    SectionHeader578* mHeader;  // 0x10
    u32 mTotal;                 // 0x18
    u8 mUnk1C[4];
    s32 mRecordBytes;           // 0x20
    s32 mPairBytes;             // 0x24
    u8 mUnk28[8];
    u8* mCursor;                // 0x30
    u8* mRecords;               // 0x38
    u8* mPairs;                 // 0x40
};

bool MeasureSections(Sections578* s) __asm__("_Z21MeasureSections5788B8P11Sections578");  // 0x71005788B8
void PlaceSections(Sections578* s) __asm__("_Z19PlaceSections578908P11Sections578");    // 0x7100578908

// 0x71005788B8
[[gnu::cold]] bool MeasureSections(Sections578* s) {
    SectionHeader578* h = s->mHeader;
    s->mRecordBytes = h->mRecordCount * 0x68;
    s->mTotal += s->mRecordBytes;
    s->mPairBytes = h->mPairCount * 8;
    s->mTotal += s->mPairBytes;
    return true;
}

// 0x7100578908
void PlaceSections(Sections578* s) {
    SectionHeader578* h = s->mHeader;
    u8* cursor = s->mCursor;
    if (h->mRecordCount != 0)
        s->mRecords = cursor;
    cursor += s->mRecordBytes;
    s->mCursor = cursor;
    if (h->mPairCount != 0)
        s->mPairs = cursor;
    s->mCursor = cursor + s->mPairBytes;
}

// --- an object holding a copy of a {object, optional owner, value} triple
struct CountedOwner {
    void* mUnk00;
    s32 mRefCount;  // 0x08
};

struct OwnedTriple929744 {
    void* mObject;         // 0x00
    CountedOwner* mOwner;  // 0x08, may be null
    u64 mValue;            // 0x10
};

extern "C" const void* const vt_TripleHolder[] __asm__("vt_71017B5B50");

struct TripleHolder929744 {
    const void* mVt;          // 0x00
    OwnedTriple929744 mData;  // 0x08

    TripleHolder929744(const OwnedTriple929744& data);  // 0x7100929744
};

// 0x7100929744
TripleHolder929744::TripleHolder929744(const OwnedTriple929744& data) {
    mVt = vt_TripleHolder;
    mData.mObject = data.mObject;
    mData.mOwner = data.mOwner;
    mData.mValue = data.mValue;
    if (mData.mOwner)
        AddCount(&mData.mOwner->mRefCount);  // cold
}
