// build-flags: -falign-loops=16
// Emits the out-of-line copies of String's inline functions so they can be checked on their own:
// the original calls them from InitMemoryDebug (Compare 0x710097F0EC, ~String 0x710097F080). In that
// source file the inline Free (util/Heap.h) is visible, so ~String contains the heap lookup.
// Functions named __decomp_keep_* exist only for this and are ignored by check.py.
#include "util/InlineFree.h"
#include "util/String.h"

int __decomp_keep_String_Compare(const String& str, const char* other) {
    [[clang::noinline]] return str.Compare(other);
}

void __decomp_keep_String_dtor(String* str) {
    [[clang::noinline]] str->~String();
}

// Engine library code, built with loop alignment: the original has nops before the add-ref loop.
// 0x7100588AD0
String& String::operator=(const String& other) {
    if (mBuffer && mBuffer == other.mBuffer) {
        mData = other.mData;  // cold
        mLength = other.mLength;  // cold
        return *this;  // cold
    }
    if (mBuffer &&
        __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
        Free(mBuffer);  // cold
    mBuffer = other.mBuffer;
    mData = other.mData;
    mLength = other.mLength;
    if (mBuffer)
        __atomic_add_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST);  // cold
    return *this;
}

// 0x71002A9A60: points at str, no copy. Engine library code: the original has nops before the loop.
String MakeString(const char* str) {
    String s;
    s.mData = str;
    s.mBuffer = nullptr;
    size_t n = 0;
    while (str[n++])
        ;
    s.mLength = (u32)(n - 1);
    return s;
}

// M: the original branches where clang selects (start/end clamping) and keeps separate returns
// 0x710025CF04
int String::Compare(size_t pos, size_t n, const String& other) const {
    size_t size = mLength;
    size_t start = pos == (size_t)-1 || pos >= size ? size : pos;
    size_t end = n != (size_t)-1 && pos + n < size ? start + n : size;
    const u8* a = (const u8*)mData + start;
    size_t count = end - start;
    const u8* b = (const u8*)other.mData;
    size_t otherLen = other.mLength;
    size_t i = 0;
    for (; i != count; i++) {
        if (i == otherLen)
            return start + otherLen != end ? 1 : 0;
        int diff = a[i] - b[i];
        if (diff != 0)
            return diff;
    }
    return i != otherLen ? -1 : 0;
}
