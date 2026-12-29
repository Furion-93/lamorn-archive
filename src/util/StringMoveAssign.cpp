// String move assignment: drops the own buffer, takes over the other's characters and leaves it empty.
#include "util/Atomic.h"
#include "util/EmptyText.h"
#include "util/String.h"
#include "util/Heap.h"

// 0x71005B5EE8
String& String::operator=(String&& other) {
    if (mBuffer) {
        if (DropCount(&mBuffer->refCount) == 0)  // cold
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

extern const char kEmptyText16[] __asm__("g_71013BF992");  // another empty string

String& MoveAssign(String* self, String&& other) __asm__("Fn_710018E6F0");

// 0x710018E6F0
String& MoveAssign(String* self, String&& other) {
    if (self->mBuffer) {
        if (DropCount(&self->mBuffer->refCount) == 0)  // cold
            HeapFree(self->mBuffer);  // cold
    }
    self->mData = other.mData;
    self->mBuffer = other.mBuffer;
    self->mLength = other.mLength;
    other.mData = kEmptyText16;
    other.mBuffer = nullptr;
    other.mLength = 0;
    return *self;
}
