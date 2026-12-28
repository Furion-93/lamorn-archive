// Fills a 9x9 byte grid around a cell (from -4 to +4 in both directions) with the values a grid
// source reports, 0xFF where it has none. Names are guesses.
#include "types.h"

struct GridCell {
    s32 mUnk00;
    s32 mX;
    s32 mY;
    s32 mUnk0C;
};
GridCell OffsetCell(void* cell, s32 dx, s32 dy) __asm__("Fn_7100DACE8C");

struct GridSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual bool Get(s32 x, s32 y, u8* value);  // +0x70
};

void FillGrid(u8* grid, GridSource* source, void* cell)
    __asm__("_Z14FillGridDAFE48PhP16GridSourceDAFE48Pv");

// 0x7100DAFE48
void FillGrid(u8* grid, GridSource* source, void* cell) {
    GridCell base = OffsetCell(cell, -4, -4);
    u8 value = 0;
    for (s32 y = 0; y < 9; ++y) {
        for (s32 x = 0; x < 9; ++x)
            grid[y * 9 + x] = source->Get(base.mX + x, base.mY + y, &value) ? value : 0xFF;
    }
}
