// Fills a 9x9 byte grid around a cell (from -4 to +4 in both directions) with the values a grid
// source reports, 0xFF where it has none. Names are guesses.
#include "types.h"

struct GridCellDAFE48 {
    s32 mUnk00;
    s32 mX;
    s32 mY;
    s32 mUnk0C;
};
GridCellDAFE48 OffsetCellDACE8C(void* cell, s32 dx, s32 dy) __asm__("Fn_7100DACE8C");

struct GridSourceDAFE48 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual bool Get(s32 x, s32 y, u8* value);  // +0x70
};

void FillGridDAFE48(u8* grid, GridSourceDAFE48* source, void* cell);

// 0x7100DAFE48
void FillGridDAFE48(u8* grid, GridSourceDAFE48* source, void* cell) {
    GridCellDAFE48 base = OffsetCellDACE8C(cell, -4, -4);
    u8 value = 0;
    for (s32 y = 0; y < 9; ++y) {
        for (s32 x = 0; x < 9; ++x)
            grid[y * 9 + x] = source->Get(base.mX + x, base.mY + y, &value) ? value : 0xFF;
    }
}
