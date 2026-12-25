// Types of SortKeyed451BA0.cpp.
#pragma once
#include "util/SharedPtr.h"

struct Key451BA0 {
    u64 mA;
    u64 mB;
};

struct Rec451BA0 {
    TSharedPtr<void> mShared;  // 0x00
    u32 mWord;                 // 0x10
    u8 mByte;                  // 0x14
};
static_assert(sizeof(Rec451BA0) == 0x18);

// the zip iterator; dereferenced it is the pair proxy {key, record}
struct Zip451BA0 {
    Key451BA0* k;
    Rec451BA0* v;

    Zip451BA0& operator=(const Zip451BA0& o) = default;
    Zip451BA0 operator+(s64 n) const { return {k + n, v + n}; }
    Zip451BA0 operator-(s64 n) const { return {k - n, v - n}; }
};

struct Obj8DDC0;
u64 IterSwap451BA0(Zip451BA0* a, Zip451BA0* b) __asm__("_Z9Init8DDC0P8Obj8DDC0Ph");
// the proxies' assignment: *a.k = *b.k, *a.v = *b.v
Zip451BA0* AssignPair451BA0(Zip451BA0* a, const Zip451BA0* b) __asm__("_ZN13RecPair452044aSERKS_");
// the record's assignment
void AssignRec451BA0(Rec451BA0* dst, const Rec451BA0* src) __asm__("Fn_7100452100");

inline bool KeyLess451BA0(const Key451BA0& x, const Key451BA0& y) {
    return x.mA == y.mA ? x.mB < y.mB : x.mA < y.mA;
}

struct Pair451BA0 {
    Key451BA0 mKey;
    Rec451BA0 mRec;
};


// TSharedPtr's operator= for an assignment that is itself rare (usually the same object): laid out
// after the hot path, the release with the other cold blocks
template <typename T>
[[gnu::always_inline]] inline void AssignRare451BA0(TSharedPtr<T>& dst, const TSharedPtr<T>& src) {
    if (dst.mPtr != src.mPtr) {
        if (__atomic_sub_fetch(&dst.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 2
            dst.mOwner->Destroy();  // cold
        dst.mPtr = src.mPtr;  // warm 2
        dst.mOwner = src.mOwner;  // warm 2
        dst.mOwner->AddRef();  // warm 2
    }
}
