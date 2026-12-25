// An object with twelve arena arrays, a shared pointer and two more arena arrays (one of 0x28-byte
// elements); destroyed by 0x7100F45DEC. Names are guesses.
#include "unk/ArenaVector.h"
#include "util/SharedPtr.h"

struct Elem9E28;
void DestroyElem9E28(Elem9E28* elem) __asm__("Fn_71009E2148");  // empty (generated)

struct Elem9E28 {
    u8 data[0x28];
    ~Elem9E28() { DestroyElem9E28(this); }
};

struct ArenaVecPad28 {
    ArenaVector<u8> vec;
    u8 unk20[0x28];
};

struct ArenaVectorOwner9E1B {
    u8 unk00[0x38];
    ArenaVecPad28 mVecs[11];             // 0x38
    ArenaVector<u8> mVec350;             // 0x350
    u8 unk370[0x10];
    TSharedPtr<void> mShared;            // 0x380
    ArenaVector<Elem9E28> mElems;        // 0x390
    ArenaVector<u8> mVec3B0;             // 0x3B0

    ~ArenaVectorOwner9E1B();  // 0x71009E1B78
};

// 0x71009E1B78
ArenaVectorOwner9E1B::~ArenaVectorOwner9E1B() {}  // hot
