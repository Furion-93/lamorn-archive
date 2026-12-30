// Destructor of an object with four owned objects (destroyed through vtable +0x08, the pointer
// cleared first) and an array of 0x48-byte records that own one object each. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/OwnedObject.h"

struct Record {
    u8 mUnk00[0x10];
    OwnedObjectPtr mObject;  // 0x10
    u8 mUnk18[0x30];
};
static_assert(sizeof(Record) == 0x48);

struct OwnedSet {
    OwnedObjectPtr mA;       // 0x00
    s32 mCount;        // 0x08
    Record* mRecords;  // 0x10
    OwnedObjectPtr mB;       // 0x18
    OwnedObjectPtr mC;       // 0x20
    OwnedObjectPtr mD;       // 0x28
};

void DestroyOwnedSet(OwnedSet* s) __asm__("_Z21DestroyOwnedSet53FF80P14OwnedSet53FF80");  // 0x710053FF80

// m: the loop's pointer and byte counter sit in swapped registers
// 0x710053FF80
void DestroyOwnedSet(OwnedSet* s) {  // hot
    s->mD.~OwnedObjectPtr();
    s->mC.~OwnedObjectPtr();
    s->mB.~OwnedObjectPtr();
    Record* data = s->mRecords;
    if (s->mCount != 0) {
#pragma nounroll
        for (Record *it = data, *end = data + s->mCount; it != end; ++it)  // warm 1
            it->mObject.~OwnedObjectPtr();  // warm 1
        data = s->mRecords;  // warm 1
    }
    Free(data);
    s->mA.~OwnedObjectPtr();
}
