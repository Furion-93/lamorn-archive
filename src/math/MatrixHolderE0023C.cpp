// Constructor of an object holding an identity transform and cleared state. Names are guesses.
#include "math/Directions.h"
#include "math/Transform.h"
#include "main/Module.h"

static constexpr u32 kNoId = 0xFFFFFFFF;

extern const void* const kVtable[] __asm__("kVtableE0023C");  // 0x710179F290

struct MatrixHolderE0023C {
    const void* mVtable;
    Matrix34 mMatrix;  // 0x08
    u64 mId;           // 0x38
    u16 mUnk40;        // 0x40
    u8 unk42[6];
    u32 mUnk48;        // 0x48
    u64 mUnk50[4];     // 0x50
    u64 mUnk70;        // 0x70
    u32 mUnk78;        // 0x78
    u8 mUnk7C;         // 0x7C

    MatrixHolderE0023C();  // 0x7100E0023C
};

// m: the original sets up the memcpy destination before the source address
// 0x7100E0023C
MatrixHolderE0023C::MatrixHolderE0023C() {
    CopyBytes(&mMatrix, &kIdentityMatrix, sizeof(Matrix34));
    mUnk40 = 0;
    mId = kNoId;
    mVtable = kVtable;
    mUnk48 = 0;
    mUnk70 = 0;
    mUnk78 = 0;
    mUnk7C = 0;
    mUnk50[0] = 0;
    mUnk50[1] = 0;
    mUnk50[2] = 0;
    mUnk50[3] = 0;
}
