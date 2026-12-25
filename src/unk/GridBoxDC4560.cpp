// Builds an object from the bounds of a rectangle, optionally snapped outwards to a grid of nx by ny
// cells. Names are guesses.
#include "GridBoxDC4560.h"

struct GridBoxDC4560 {
    GridBoxDC4560(void* source, void* space, u32 nx, u32 ny, s32 snap);

    ResultD5AAD4 mResult;
};

// M: one register differs (s17 for the product of max y; equiv: EQUAL)
// 0x7100DC4560
GridBoxDC4560::GridBoxDC4560(void* source, void* space, u32 nx, u32 ny, s32 snap)
    : mResult(MakeGridBox(source, space, nx, ny, snap)) {}
