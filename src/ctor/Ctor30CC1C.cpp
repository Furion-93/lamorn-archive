// Drafted by tools/gen_ctor.py, then written out. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct String30CC1C {
    u64 mData;
    u8* mBuffer;
    u64 mLength;
};

struct Array30CC1C {
    s32 mCount;
    s32 mCapacity;
    String30CC1C* mData;
};

void Reserve30CC1C(Array30CC1C* self, u64 count) __asm__("Fn_710030DB74");
void Init30CC1C(Array30CC1C* self, const String30CC1C& other) __asm__("_Z10Init30CC1CP9Obj30CC1Cm");

// adds a copy at the end
// 0x710030CC1C
void Init30CC1C(Array30CC1C* self, const String30CC1C& other) {  // hot 100000
    s32 n = self->mCount;
    if (n >= self->mCapacity) {
        Reserve30CC1C(self, self->mCapacity != 0 ? self->mCapacity << 1 : 4);  // cold
        n = self->mCount;  // cold
    }
    String30CC1C* data = self->mData;
    self->mCount = n + 1;
    String30CC1C* d = &data[n];
    d->mData = other.mData;
    d->mBuffer = other.mBuffer;
    d->mLength = other.mLength;
    if (d->mBuffer)
        ADD_REF_COUNT(d->mBuffer);  // warm
}
