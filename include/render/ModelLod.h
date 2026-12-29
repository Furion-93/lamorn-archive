#pragma once
// Level of detail selection of a model instance (src/render/SelectModelLod.cpp). Names are guesses.
#include "math/Types.h"

extern u8 gLodFadeFrames;  // 0x7101831E80

struct LodState {
    u8 mCurrent;
    u8 mTarget;  // 0x01
    u8 mFade;  // 0x02
    enum Flags : u8 { kFades = 1 << 0 };  // between the levels
    u8 mFlags;  // 0x03
};

struct LodSettings {
    f32 mScale;
    u8 mBias;  // 0x04
    u8 mMinLevel;  // 0x05
    u8 mForcedLevel;  // 0x06
    enum Flags : u8 { kForcesLevel = 1 << 0, kNeverFades = 1 << 1 };
    u8 mFlags;  // 0x07
};

struct LodTable {
    s32 mType;  // 1: distances
    u8 pad4[8];
    f32 mDistances[1];  // 0x0C
};

struct LodModel {
    u8 pad0[0x10];
    u32 mLevelCount;  // 0x10
    u8 pad14[0xa0 - 0x14];
    LodTable* mLodTable;  // 0xA0
};

struct LodInstance {
    u8 pad0[8];
    f32 mTransform[3][4];  // 0x08
    u8 pad38[8];
    u8 mVisible;  // 0x40
    u8 pad41[0x58 - 0x41];
    LodModel* mModel;  // 0x58
};

struct LodBounds {
    Vec3 mMin;
    Vec3 mMax;  // 0x0C
};

// the level for the distance of the camera to the centre (cx, cy, cz), scaled by invScale2 (1 / the
// instance's squared scale), then the settings' bias and minimum, clamped to the last level
[[gnu::always_inline]] inline u32 PickLodLevel(const LodTable* table, u32 count, f32 invScale2, const LodSettings* settings,
                               const Vec3* camera, f32 cx, f32 cy, f32 cz) {
    u32 last = count - 1;
    u32 level = 0;
    if (count > 1) {
        f32 dx = settings->mScale * (camera->x - cx);
        f32 dy = settings->mScale * (camera->y - cy);
        f32 dz = settings->mScale * (camera->z - cz);
        f32 v = invScale2 * (dx * dx + dy * dy + dz * dz);
        while (table->mDistances[level] <= v)
            if (++level == last)  // inline-cold
                break;  // inline-cold
    }
    level += settings->mBias;
    level = level > settings->mMinLevel ? level : settings->mMinLevel;
    return level < last ? level : last;
}
