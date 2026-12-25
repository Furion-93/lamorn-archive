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

// M: the original keeps first/last in x19/x20 from the entry, does not hoist the heap globals out of
// the loop and returns through the early-out ret
// 0x7100856D10
void DestroyStringRange(String* first, String* last) {
#pragma nounroll
    for (; first != last; ++first) {
        StringBuffer* buf = first->mBuffer;
        if (!buf)
            continue;
        if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(first->mBuffer);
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

// M: the original keeps the vector and data in x20/x19 from the entry (no saves around the Free call)
// and lays the loop out differently
// 0x7100840C60
void ClearSmallStringVector(SmallStringVector* v) {  // hot
    String* data = v->mData;
    String* end = data + v->mCount;
#pragma nounroll
    for (String* it = data; it != end; ++it)  // warm 1
        if (it->mBuffer && __atomic_sub_fetch(&it->mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 1
            Free(it->mBuffer);  // warm 1
    data = v->mData;
    if (v->mBegin == data)
        v->mBegin = v->mInline;
    else
        HeapFree(data);
}
