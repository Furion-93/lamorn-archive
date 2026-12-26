// Makes the indices of a grid: two triangles for every field. Rows in a list leave out one row of points before them.
// Names are guesses.
#include "types.h"

struct GridSize {
    u16 mUnk00;        // 0x00, points in a row less one
    u16 mNumRows;      // 0x02
    u16 mNumColumns;   // 0x04
    u8 _06[2];
    bool mSeparate;    // 0x08, the two sides of a field are not next to each other
};

struct IndexBuffer8E8748 {
    u16* mIndices;
};

struct RowList {
    [[gnu::always_inline]] bool Contains(u32 row) const {
        for (const u32 *it = mRows, *end = mRows + mCount; it != end; ++it) {
            if (*it == row)
                return true;
        }
        return false;
    }

    const u32* mRows;
    u64 mCount;
};

void MakeGridIndices(const GridSize* grid, IndexBuffer8E8748* buffer, const RowList* skipped) __asm__("Fn_71008E8748");

// 0x71008E8748
void MakeGridIndices(const GridSize* grid, IndexBuffer8E8748* buffer, const RowList* skipped) {
    u32 row_step = grid->mUnk00 + 1u;
    u16 column_step = grid->mSeparate ? grid->mNumColumns : 1;
    u16* out = buffer->mIndices;
    s32 vertex = 0;
    for (u32 row = 1; row <= grid->mNumRows; row++) {
        if (skipped->Contains(row))
            vertex += row_step;

        for (u32 column = 0; column < grid->mNumColumns; column++) {
            u16 near_left = vertex;
            u16 far_left = row_step + vertex;
            u16 near_right = near_left + column_step;
            u16 far_right = far_left + column_step;
            out[0] = near_left;
            out[1] = far_left;
            out[2] = near_right;
            out[3] = near_right;
            out[4] = far_left;
            out[5] = far_right;
            out += 6;
            ++vertex;
        }

        // the points at the end of the row
        if (grid->mUnk00 < 3)
            vertex += 2;
        else if (grid->mSeparate)
            vertex += grid->mNumColumns + 1;
        else
            vertex += 1;
    }
}
