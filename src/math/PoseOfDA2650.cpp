// The position of an entity as a record with two factors of 1 and flags; unless a global switch is on, the second flag
// is cleared again. What takes the record is not known. Names are guesses.
#include "types.h"

extern bool gKeepsFlag __asm__("g_710182E4C8");

struct PlaceRecord {
    f32 mPos[3];  // 0x00
    f32 mScaleA;  // 0x0C
    u8 mFlag10;   // 0x10
    u8 mFlag11;   // 0x11
    u8 unk12[2];
    f32 mScaleB;  // 0x14
    u32 mUnk18;   // 0x18
};

struct PlacedEntity {
    PlaceRecord MakePlaceRecord() const __asm__("_ZNK17MatrixOwnerDA26504PoseEv");  // 0x7100DA2650

    u8 unk00[0x18];
    f32 mMatrix[3][4];  // 0x18
};

// 0x7100DA2650
PlaceRecord PlacedEntity::MakePlaceRecord() const {  // hot
    PlaceRecord r;
    r.mScaleA = 1.0f;
    *(u32*)&r.mFlag10 = 0;
    r.mPos[0] = mMatrix[0][3];
    r.mPos[1] = mMatrix[1][3];
    r.mPos[2] = mMatrix[2][3];
    if (!gKeepsFlag)
        r.mFlag11 = 0;
    r.mScaleB = 1.0f;
    r.mUnk18 = 0;
    return r;
}
