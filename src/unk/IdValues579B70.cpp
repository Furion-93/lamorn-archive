// Constructor: vtable 0x7101804F18 and five id/value entries (InitIdValue, 0x1C bytes each)
// from 0x08. Names are guesses.
#include "util/DefaultId20.h"

extern u8 kVtable9D60E6C6[] __asm__("g_7101804F18");  // 0x7101804F18, vtable

struct IdValue {
    DefaultId20 mId;  // 0x00
    f32 mValue;       // 0x14
    bool mFlag;       // 0x18
};
void InitIdValue(IdValue* p) __asm__("_Z17InitIdValue579BC0P13IdValue579BC0");  // 0x7100579BC0

struct IdValues579B70 {
    const void* mVtbl;            // 0x00
    IdValue mEntryA;  // 0x08
    IdValue mEntryB;  // 0x24
    IdValue mEntryC;  // 0x40
    IdValue mEntryD;  // 0x5C
    IdValue mEntryE;  // 0x78

    IdValues579B70();  // 0x7100579B70
};

// 0x7100579B70
IdValues579B70::IdValues579B70() {
    mVtbl = kVtable9D60E6C6;
    InitIdValue(&mEntryA);
    InitIdValue(&mEntryB);
    InitIdValue(&mEntryC);
    InitIdValue(&mEntryD);
    InitIdValue(&mEntryE);
}
