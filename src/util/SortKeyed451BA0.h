// Types of SortKeyed451BA0.cpp.
#pragma once
#include "util/Atomic.h"
#include "util/SharedPtr.h"

struct SortKey {
    u64 mA;
    u64 mB;
};

struct SharedRecord {
    TSharedPtr<void> mShared;  // 0x00
    u32 mWord;                 // 0x10
    u8 mByte;                  // 0x14
};
static_assert(sizeof(SharedRecord) == 0x18);

// the zip iterator; dereferenced it is the pair proxy {key, record}
struct ZipIterator {
    SortKey* k;
    SharedRecord* v;

    ZipIterator& operator=(const ZipIterator& o) = default;
    ZipIterator operator+(s64 n) const { return {k + n, v + n}; }
    ZipIterator operator-(s64 n) const { return {k - n, v - n}; }
};

struct Obj8DDC0;
u64 IterSwap(ZipIterator* a, ZipIterator* b) __asm__("_Z9Init8DDC0P8Obj8DDC0Ph");
// the proxies' assignment: *a.k = *b.k, *a.v = *b.v
ZipIterator* AssignPair(ZipIterator* a, const ZipIterator* b) __asm__("_ZN13RecPair452044aSERKS_");
// the record's assignment
void AssignRec(SharedRecord* dst, const SharedRecord* src) __asm__("Fn_7100452100");

inline bool IsKeyLess(const SortKey& x, const SortKey& y) {
    return x.mA == y.mA ? x.mB < y.mB : x.mA < y.mA;
}

struct KeyedRecord {
    SortKey mKey;
    SharedRecord mRec;
};


// TSharedPtr's operator= for an assignment that is itself rare (usually the same object): laid out
// after the hot path, the release with the other cold blocks
template <typename T>
[[gnu::always_inline]] inline void AssignRare(TSharedPtr<T>& dst, const TSharedPtr<T>& src) {
    if (dst.mPtr != src.mPtr) {
        if (DropCount(&dst.mOwner->mRefCount) <= 0)  // warm 2
            dst.mOwner->Destroy();  // cold
        dst.mPtr = src.mPtr;  // warm 2
        dst.mOwner = src.mOwner;  // warm 2
        dst.mOwner->AddRef();  // warm 2
    }
}
