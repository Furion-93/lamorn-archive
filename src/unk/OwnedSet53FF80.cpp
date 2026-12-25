// Destructor of an object with four owned objects (destroyed through vtable +0x08, the pointer
// cleared first) and an array of 0x48-byte records that own one object each. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38


class OwnedObject53FF80 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr53FF80 {
    OwnedObject53FF80* mPtr;
    [[gnu::always_inline]] ~OwnedPtr53FF80() {
        if (OwnedObject53FF80* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};

struct Record53FF80 {
    u8 mUnk00[0x10];
    OwnedPtr53FF80 mObject;  // 0x10
    u8 mUnk18[0x30];
};
static_assert(sizeof(Record53FF80) == 0x48);


struct OwnedSet53FF80 {
    OwnedPtr53FF80 mA;       // 0x00
    s32 mCount;              // 0x08
    Record53FF80* mRecords;  // 0x10
    OwnedPtr53FF80 mB;       // 0x18
    OwnedPtr53FF80 mC;       // 0x20
    OwnedPtr53FF80 mD;       // 0x28
};

void DestroyOwnedSet53FF80(OwnedSet53FF80* s);  // 0x710053FF80

// m: the loop's pointer and byte counter sit in swapped registers
// 0x710053FF80
void DestroyOwnedSet53FF80(OwnedSet53FF80* s) {  // hot
    s->mD.~OwnedPtr53FF80();
    s->mC.~OwnedPtr53FF80();
    s->mB.~OwnedPtr53FF80();
    Record53FF80* data = s->mRecords;
    if (s->mCount != 0) {
#pragma nounroll
        for (Record53FF80 *it = data, *end = data + s->mCount; it != end; ++it)  // warm 1
            it->mObject.~OwnedPtr53FF80();  // warm 1
        data = s->mRecords;  // warm 1
    }
    Free(data);
    s->mA.~OwnedPtr53FF80();
}
