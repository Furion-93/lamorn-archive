// The cell of a hexagon grid level that contains a 2D point: the point is scaled into the level's
// cell units, the fractional part picks one of the neighbouring hexagons. Names are guesses.
#include "types.h"

extern "C" float fmodf(float x, float y);

struct HexLevel0A5C10 {
    u8 unk00[0x10];
    f32 mScaleX;  // 0x10
    f32 mScaleY;  // 0x14
};

struct HexGrid0A5C10 {
    u8 unk00[0x24];
    f32 mOriginX;              // 0x24
    f32 mOriginY;              // 0x28
    u8 unk2C[0x38 - 0x2C];
    HexLevel0A5C10* mLevels;   // 0x38
};

struct HexCell0A5C10 {
    u32 mLevel;
    s32 mColumn;
    s32 mRow;
};

HexCell0A5C10 FindHexCell0A5C10(const HexGrid0A5C10* grid, u32 level, const f32* pos);  // 0x71000A5C10

// M: same selects, but clang combines them differently and keeps fewer callee-saved registers
// 0x71000A5C10
HexCell0A5C10 FindHexCell0A5C10(const HexGrid0A5C10* grid, u32 level, const f32* pos) {
    const HexLevel0A5C10* l = &grid->mLevels[level];
    f32 fx = (pos[0] - grid->mOriginX) * l->mScaleX;
    f32 fy = (pos[1] - grid->mOriginY) * l->mScaleY;
    s32 ix = (s32)fx;
    s32 iy = (s32)fy;
    s32 even = ix * 2;
    s32 odd = ix * 2 | 1;
    f32 a = fmodf(fx, 1.0f);
    f32 b = fmodf(fy, 1.0f);
    f32 u = a * 3.0f - 1.5f;
    f32 v = b * 2.0f - 1.0f;
    f32 t = v * (v > 0.0f ? -0.5f : 0.5f);
    f32 left = u + 1.0f + t;
    f32 right = t - (u - 1.0f);
    s32 rowL = iy + (v > 0.0f ? left <= 0.0f : 0);
    s32 colL = even;
    if (!(left <= 0.0f))  // warm 100
        colL = odd;  // warm 100
    s32 rowUp = v > 0.0f ? iy + 1 : iy;
    s32 rowR = right > 0.0f ? iy : rowUp;
    s32 colR = odd;
    if (!(right > 0.0f))  // warm 100
        colR = even + 2;  // warm 100
    HexCell0A5C10 cell;
    cell.mLevel = level;
    cell.mColumn = !(u > 0.0f) ? colL : colR;
    cell.mRow = !(u > 0.0f) ? rowL : rowR;
    return cell;
}
