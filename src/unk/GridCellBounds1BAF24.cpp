// Bounds and stored pair of a cell of a level of a multi-level grid (levels base .. base + count - 1,
// at most 12): false when the level or the cell is out of range. Names are guesses.
#include "types.h"

extern const f32 kCellSize1BAF24[] __asm__("g_71013C35A8");
extern const f32 kCellOffset1BAF24[] __asm__("g_71013C3548");

struct LevelSize1BAF24 {
    s32 mWidth;
    s32 mHeight;
};

struct LevelData1BAF24 {
    u64 unk00;
    f32 (*mCells)[2];  // 0x08
};

struct Grid1BAF24 {
    u32 mCount;  // 0x00
    u8 unk04[4];
    s32 mBase;   // 0x08
    u8 unk0C[0x28 - 0xC];
    f32 mOriginX;  // 0x28
    f32 mOriginY;  // 0x2C
    u8 unk30[0x58 - 0x30];
    LevelSize1BAF24* mSizes;   // 0x58
    u8 unk60[8];
    LevelData1BAF24* mLevels;  // 0x68

    u32 LevelIndex(s32 level) const {
        s32 d = level - mBase;
        u32 i = (u32)d < mCount ? (u32)d : (u32)-1;
        i = d < 0 ? (u32)-1 : i;
        i = level > 11 ? (u32)-1 : i;
        return (u32)mBase > 11 ? (u32)-1 : i;
    }
    u32 LevelIndex2(s32 level) const {
        s32 d = level - mBase;
        u32 i = (u32)d < mCount ? (u32)d : (u32)-1;
        i = level < mBase ? (u32)-1 : i;
        i = level > 11 ? (u32)-1 : i;
        return (u32)mBase > 11 ? (u32)-1 : i;
    }

    bool CellBounds(s32 level, const s32* cell, f32* out) const;  // 0x71001BAF24
};

// M: the original computes the level index before reading the cell and keeps the csel chains
// 0x71001BAF24
bool Grid1BAF24::CellBounds(s32 level, const s32* cell, f32* out) const {
    u32 idx = LevelIndex(level);
    s32 x = cell[0];
    s32 y = cell[1];
    if ((x < y ? x : y) < 0)
        return false;
    if (x >= mSizes[idx].mWidth || y >= mSizes[idx].mHeight)
        return false;
    f32 size = kCellSize1BAF24[level];
    f32 fx = size * (f32)x + mOriginX;
    f32 fy = size * (f32)y + mOriginY;
    u32 i = LevelIndex2(level);
    const f32* data = mLevels[i].mCells[(u32)(mSizes[i].mWidth * y + x)];
    f32 half = kCellOffset1BAF24[level] * -0.5f;
    f32 a = data[0];
    f32 b = data[1];
    out[0] = fx + half;
    out[1] = fy;
    out[2] = a;
    out[3] = size + fx;
    out[4] = size + fy;
    out[5] = b;
    return true;
}
