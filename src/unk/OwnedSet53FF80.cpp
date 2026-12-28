// Destructor of an object with four owned objects (destroyed through vtable +0x08, the pointer
// cleared first) and an array of 0x48-byte records that own one object each. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38


class OwnedObject {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr {
    OwnedObject* mPtr;
    [[gnu::always_inline]] ~OwnedPtr() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};

struct Record {
    u8 mUnk00[0x10];
    OwnedPtr mObject;  // 0x10
    u8 mUnk18[0x30];
};
static_assert(sizeof(Record) == 0x48);


struct OwnedSet {
    OwnedPtr mA;       // 0x00
    s32 mCount;        // 0x08
    Record* mRecords;  // 0x10
    OwnedPtr mB;       // 0x18
    OwnedPtr mC;       // 0x20
    OwnedPtr mD;       // 0x28
};

void DestroyOwnedSet(OwnedSet* s) __asm__("_Z21DestroyOwnedSet53FF80P14OwnedSet53FF80");  // 0x710053FF80

// m: the loop's pointer and byte counter sit in swapped registers
// 0x710053FF80
void DestroyOwnedSet(OwnedSet* s) {  // hot
    s->mD.~OwnedPtr();
    s->mC.~OwnedPtr();
    s->mB.~OwnedPtr();
    Record* data = s->mRecords;
    if (s->mCount != 0) {
#pragma nounroll
        for (Record *it = data, *end = data + s->mCount; it != end; ++it)  // warm 1
            it->mObject.~OwnedPtr();  // warm 1
        data = s->mRecords;  // warm 1
    }
    Free(data);
    s->mA.~OwnedPtr();
}
