// String move assignment: drops the own buffer, takes over the other's characters and leaves it empty.
#include "util/String.h"
#include "util/Heap.h"

extern const char kEmptyString[];  // 0x71013BF994

// 0x71005B5EE8
String& String::operator=(String&& other) {
    if (mBuffer) {
        if (__atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(mBuffer);  // cold
    }
    mData = other.mData;
    mBuffer = other.mBuffer;
    mLength = other.mLength;
    other.mData = kEmptyString;
    other.mBuffer = nullptr;
    other.mLength = 0;
    return *this;
}
