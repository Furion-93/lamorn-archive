// Constructor: vtable 0x7101804F18 and five id/value entries (InitIdValue579BC0, 0x1C bytes each)
// from 0x08. Names are guesses.
#include "util/DefaultId20.h"

extern u8 g_7101804F18[] __asm__("g_7101804F18");  // 0x7101804F18, vtable

struct IdValue579BC0 {
    DefaultId20 mId;  // 0x00
    f32 mValue;       // 0x14
    bool mFlag;       // 0x18
};
void InitIdValue579BC0(IdValue579BC0* p);  // 0x7100579BC0

struct IdValues579B70 {
    const void* mVtbl;            // 0x00
    IdValue579BC0 mEntryA;  // 0x08
    IdValue579BC0 mEntryB;  // 0x24
    IdValue579BC0 mEntryC;  // 0x40
    IdValue579BC0 mEntryD;  // 0x5C
    IdValue579BC0 mEntryE;  // 0x78

    IdValues579B70();  // 0x7100579B70
};

// 0x7100579B70
IdValues579B70::IdValues579B70() {
    mVtbl = g_7101804F18;
    InitIdValue579BC0(&mEntryA);
    InitIdValue579BC0(&mEntryB);
    InitIdValue579BC0(&mEntryC);
    InitIdValue579BC0(&mEntryD);
    InitIdValue579BC0(&mEntryE);
}
