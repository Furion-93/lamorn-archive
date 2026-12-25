// World direction of an object's local direction (rotated by the frame of the item its id names in a
// BigIdObjectList); the local direction itself when the item is missing. The point version is
// src/unk/PointWorld2C14F0.cpp. Names are guesses.
#include "math/Transform.h"

struct RotVec3 {
    f32 x, y, z;
};

RotVec3 RotateVector(const Matrix34* m, const RotVec3* v);  // 0x71005A1330

struct BigIdObject {
    u8 unk00000[0x235F0];
    Matrix34 mFrame;  // 0x235F0
};

struct BigIdObjectList {
    BigIdObject* Find(u32 id) const;  // 0x71002C15D0
};

struct FrameDir2C1138 {
    BigIdObjectList* mList;  // 0x00
    u32 mId;                 // 0x08
    u8 unk0C[0xC];
    RotVec3 mLocal;          // 0x18

    RotVec3 WorldDir() const;  // 0x71002C1138
};

// m: the original loads all three local floats before the selects (as FramePoint2C14F0::WorldPoint)
// 0x71002C1138
RotVec3 FrameDir2C1138::WorldDir() const {
    BigIdObject* item = mList->Find(mId);  // hot
    RotVec3 world;
    if (item)
        world = RotateVector(&item->mFrame, &mLocal);
    return item ? world : mLocal;
}
