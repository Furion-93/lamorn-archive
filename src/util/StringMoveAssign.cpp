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

extern const char kEmptyString18E6F0[] __asm__("g_71013BF992");  // another empty string

String& MoveAssign18E6F0(String* self, String&& other) __asm__("Fn_710018E6F0");

// 0x710018E6F0
String& MoveAssign18E6F0(String* self, String&& other) {
    if (self->mBuffer) {
        if (__atomic_sub_fetch(&self->mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(self->mBuffer);  // cold
    }
    self->mData = other.mData;
    self->mBuffer = other.mBuffer;
    self->mLength = other.mLength;
    other.mData = kEmptyString18E6F0;
    other.mBuffer = nullptr;
    other.mLength = 0;
    return *self;
}
