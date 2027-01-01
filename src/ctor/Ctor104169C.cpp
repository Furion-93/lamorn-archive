// Matched by hand; names are guesses.
#include "util/ArenaVec.h"
#include "util/Atomic.h"
#include "util/Heap.h"

struct StringBlock {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct StringRef {
    const char* mText;
    StringBlock* mOwner;  // 0x08
    u64 mLength;
};

struct Object {
    void* mVtable;
    u8 mPad08[0x10];
    StringRef mName;
    ArenaVecOf<StringRef> mStrings;
};
extern void* kVtable[] __asm__("g_71017DF830");
void DeleteObject(Object* self) __asm__("_Z11Init104169CP10Obj104169Cmmmmmmmffffffff");

// 0x710104169C
[[gnu::cold]] void DeleteObject(Object* self) {  // hot 168682
    self->mVtable = kVtable;
    StringRef* data;
    data = self->mStrings.mData;
    s64 count = self->mStrings.mCount;
    if (count != 0) {
        StringRef* text = data;
        StringRef* last = data + count;  // count 30
#pragma nounroll
        do {
            if (text->mOwner) {  // count 30
                if (DropCount(&text->mOwner->mRefCount) == 0) {  // count 30
                    HeapFree(text->mOwner);  // count 30
                }
            }
            text++;  // count 60
        } while (text != last);
        data = self->mStrings.mData;  // count 60
    }
    if (self->mStrings.mBuffer != data) {
        if (data) {  // count 30000
            HeapFree(data);  // count 27
        }
    } else {
        self->mStrings.mBuffer = &self->mStrings;  // count 30000
    }
    if (self->mName.mOwner) {
        if (DropCount(&self->mName.mOwner->mRefCount) == 0) {  // count 66150
            HeapFree(self->mName.mOwner);
        }
    }
    Allocator* owner = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;
    owner->Free(self);
}
