// Destructor of an object that is an array of 11 Strings, last element first, with the String
// destructor (and Free) expanded inline.
#include "util/Heap.h"
#include "util/String.h"

struct StringArray11 {
    String mStrings[11];
};

void DestroyStringArray11(StringArray11* a);  // 0x7100E75BF8

// 0x7100E75BF8
void DestroyStringArray11(StringArray11* a) {
#pragma clang loop unroll(full)
    for (int i = 10; i >= 0; i--) {
        String& s = a->mStrings[i];
        StringBuffer* buf = s.mBuffer;
        if (!buf)
            continue;
        if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm
            HeapFree(s.mBuffer);  // warm
    }
}

void DestroyStringRange(String* first, String* last);  // 0x7100856D10

// 0x7100856D10
void DestroyStringRange(String* first, String* last) {
#pragma nounroll
    for (; first != last; ++first) {
        StringBuffer* buf = first->mBuffer;  // count 100
        if (!buf)  // count 20
            continue;
        if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 20
            HeapFree(first->mBuffer);  // cold
    }
}

// a vector of Strings with an inline buffer at the start (mBegin points at it when nothing is on
// the heap)
struct SmallStringVector {
    u8 mInline[8];   // 0x00
    void* mBegin;    // 0x08
    s32 mCount;      // 0x10
    String* mData;   // 0x18
};

void ClearSmallStringVector(SmallStringVector* v);  // 0x7100840C60

// 0x7100840C60
void ClearSmallStringVector(SmallStringVector* v) {
    String* data = v->mData;
    String* end = data + v->mCount;
#pragma nounroll
    for (String* it = data; it != end; ++it)
        if (it->mBuffer && __atomic_sub_fetch(&it->mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 100
            Free(it->mBuffer);  // count 20
    data = v->mData;
    if (v->mBegin == data)
        v->mBegin = v->mInline;  // count 100
    else
        HeapFree(data);  // count 20
}
