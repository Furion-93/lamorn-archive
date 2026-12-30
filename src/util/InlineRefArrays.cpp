// Destructors of inline-storage arrays of {word, reference} items: the references are released,
// then the buffer is freed unless it is the inline storage. Names are guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct InlineRefArray {
    u64 mUnk00;
    void* mPtr;       // 0x08, points back at the object while the inline storage is in use
    s32 mCount;       // 0x10
    s32 mCapacity;    // 0x14
    OwnedKeyedRef* mData; // 0x18
};

[[gnu::always_inline]] inline void DestroyInlineRefArray(InlineRefArray* a) {
    for (OwnedKeyedRef *it = a->mData, *end = a->mData + a->mCount; it != end; ++it)
        it->~OwnedKeyedRef();
    void* data = a->mData;
    if (a->mPtr == data)
        a->mPtr = a;
    else
        Free(data);
}

// The same where arrays are nearly always empty.
// profile: _Z26DestroyEmptyInlineRefArrayP14InlineRefArray
[[gnu::always_inline]] inline void DestroyEmptyInlineRefArray(InlineRefArray* a) {  // hot 100
    OwnedKeyedRef* it = a->mData;
    if (a->mCount != 0) {
        OwnedKeyedRef* end = it + a->mCount;  // cold
#pragma clang loop unroll(disable)
        do {  // count 50
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)  // count 50
                it->mRef.mPtr->Destroy();  // count 400
            ++it;  // count 50
        } while (it != end);  // count 50
        it = a->mData;  // cold
    }
    if (a->mPtr == it)
        a->mPtr = a;  // count 50
    else
        Free(it);  // count 50
}

void DestroyInlineRefArray6A6A48(InlineRefArray* a);  // 0x71006A6A48

// 0x71006A6A48
void DestroyInlineRefArray6A6A48(InlineRefArray* a) {  // hot 100
    OwnedKeyedRef* it = a->mData;
    if (a->mCount != 0) {
        OwnedKeyedRef* end = it + a->mCount;  // count 30
#pragma clang loop unroll(disable)
        do {  // count 30
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)  // count 30
                it->mRef.mPtr->Destroy();  // count 10
            ++it;  // count 30
        } while (it != end);  // count 30
        it = a->mData;  // count 30
    }  // count 30
    if (a->mPtr == it)
        a->mPtr = a;
    else
        Free(it);  // cold
}

void DestroyInlineRefArray661774(InlineRefArray* a) __asm__("Fn_7100661774");  // 0x7100661774

// 0x7100661774
void DestroyInlineRefArray661774(InlineRefArray* a) {
    OwnedKeyedRef* it = a->mData;
    if (a->mCount != 0) {
        OwnedKeyedRef* end = it + a->mCount;  // count 30
#pragma clang loop unroll(disable)
        do {  // count 4
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)  // count 4
                it->mRef.mPtr->Destroy();  // cold
            ++it;  // count 4
        } while (it != end);  // count 4
        it = a->mData;  // count 30
    }  // count 30
    if (a->mPtr == it)
        a->mPtr = a;  // count 30
    else
        Free(it);  // cold
}

void DestroyInlineRefArray5E83E4(InlineRefArray* a) __asm__("Fn_71005E83E4");  // 0x71005E83E4

// 0x71005E83E4
void DestroyInlineRefArray5E83E4(InlineRefArray* a) {
    OwnedKeyedRef* it = a->mData;
    if (a->mCount != 0) {
        OwnedKeyedRef* end = it + a->mCount;  // count 30
#pragma clang loop unroll(disable)
        do {  // count 2
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)  // count 2
                it->mRef.mPtr->Destroy();  // cold
            ++it;  // count 2
        } while (it != end);  // count 2
        it = a->mData;  // count 30
    }  // count 30
    if (a->mPtr == it)
        a->mPtr = a;  // count 2
    else
        Free(it);  // cold
}

void DestroyInlineRefArray6B6ED4(InlineRefArray* a);  // 0x71006B6ED4

// 0x71006B6ED4
void DestroyInlineRefArray6B6ED4(InlineRefArray* a) {  // hot 100
    OwnedKeyedRef* it = a->mData;
    if (a->mCount != 0) {
        OwnedKeyedRef* end = it + a->mCount;
#pragma clang loop unroll(disable)
        do {  // count 3000
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)  // count 3000
                it->mRef.mPtr->Destroy();
            ++it;  // count 3000
        } while (it != end);  // count 3000
        it = a->mData;
    }
    if (a->mPtr == it)
        a->mPtr = a;
    else
        Free(it);
}

void DestroyInlineRefArray673F98(InlineRefArray* a);  // 0x7100673F98

// 0x7100673F98
void DestroyInlineRefArray673F98(InlineRefArray* a) {  // hot 100
    DestroyEmptyInlineRefArray(a);  // inline DestroyEmptyInlineRefArray
}

void DestroyInlineRefArray615BA0(InlineRefArray* a) __asm__("Fn_7100615BA0");  // 0x7100615BA0

// 0x7100615BA0
void DestroyInlineRefArray615BA0(InlineRefArray* a) {  // hot 100
    DestroyEmptyInlineRefArray(a);  // inline DestroyEmptyInlineRefArray
}

void DestroyInlineRefArray60DB20(InlineRefArray* a);  // 0x710060DB20

// 0x710060DB20
void DestroyInlineRefArray60DB20(InlineRefArray* a) {  // hot 100
    DestroyEmptyInlineRefArray(a);  // inline DestroyEmptyInlineRefArray
}

void DestroyInlineRefArray5B25FC(InlineRefArray* a) __asm__("Fn_71005B25FC");  // 0x71005B25FC

// 0x71005B25FC
void DestroyInlineRefArray5B25FC(InlineRefArray* a) {  // hot 100
    DestroyEmptyInlineRefArray(a);  // inline DestroyEmptyInlineRefArray
}

void DestroyInlineRefArray5840F0(InlineRefArray* a);  // 0x71005840F0

// 0x71005840F0
void DestroyInlineRefArray5840F0(InlineRefArray* a) {  // hot 100
    OwnedKeyedRef* it = a->mData;
    if (a->mCount != 0) {
        OwnedKeyedRef* end = it + a->mCount;
#pragma clang loop unroll(disable)
        do {
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)
                it->mRef.mPtr->Destroy();
            ++it;
        } while (it != end);
        it = a->mData;
    }
    if (a->mPtr == it)
        a->mPtr = a;  // count 50
    else
        Free(it);  // cold
}

