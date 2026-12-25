#pragma once
// Hexagonal cell grid (offset coordinates, odd columns shifted by half a cell) around a center
// cell, cells numbered ring by ring. Names are guesses.
#include "types.h"


static inline int HexAbs(int v) { return v < 0 ? -v : v; }

struct HexCoord {
    s32 layer;
    s32 x;
    s32 y;
};

// Position of a cell relative to a center cell: ring (distance), side of the ring (0-5), step
// along that side and the resulting cell number.
struct HexRingPos {
    s8 ring;
    u8 side;
    s16 step;
    u32 index;
};

static inline __attribute__((always_inline)) HexRingPos ComputeHexRingPos(const HexCoord& c,
                                                                          const HexCoord& p) {
    HexRingPos out;
    if (c.layer == p.layer && c.x == p.x && c.y == p.y) {
        out.ring = 0;
        out.side = 0;
        out.step = 0;
        out.index = 0;
        return out;
    }
    s8 dx = (s8)(p.x - c.x);
    s8 dy = (s8)(p.y - c.y);
    s8 ring;
    u8 side;
    s16 step;
    if (dx == 0) {
        ring = (s8)HexAbs(dy);
        side = dy > 0 ? 0 : 3;
        step = 0;
    } else {
        int sector = dy > 0 ? (dx > 0 ? 0 : 3) : (dx > 0 ? 1 : 2);
        u32 odd = c.x & 1u;
        int ty;
        switch (sector) {
        case 0:
            ring = dx;
            ty = c.y + (int)((odd + ring) >> 1);
            if (ty < p.y) {
                ring = (s8)(ring + (p.y - ty));
                ty = c.y + (int)((odd + ring) >> 1);
            }
            if (p.x == c.x + ring) {
                side = 1;
                step = (s16)(ty - p.y);
            } else {
                side = 0;
                step = (s16)(p.x - c.x);
            }
            break;
        case 1: {
            ring = (s8)HexAbs(dx);
            ty = c.y - (int)(((odd ^ 1) + ring) >> 1);
            if (p.y < ty) {
                ring = (s8)(ring + (ty - p.y));
                ty = c.y + (int)((odd + ring) >> 1);
            }
            int ex = c.x + ring;
            if (p.x == ex && p.y != ty) {
                side = 1;
                step = (s16)(ty + ring - p.y);
            } else {
                side = 2;
                step = (s16)(ex - p.x);
            }
            break;
        }
        case 2:
            ring = (s8)HexAbs(dx);
            ty = c.y - (int)(((odd ^ 1) + ring) >> 1);
            if (p.y < ty) {
                ring = (s8)(ring + (ty - p.y));
                ty = c.y - (int)(((odd ^ 1) + ring) >> 1);
            }
            if (p.x == c.x - ring) {
                side = 4;
                step = (s16)(p.y - ty);
            } else {
                side = 3;
                step = (s16)(c.x - p.x);
            }
            break;
        default: {
            ring = (s8)HexAbs(dx);
            ty = c.y + (int)((odd + ring) >> 1);
            if (ty < p.y) {
                ring = (s8)(ring + (p.y - ty));
                ty = c.y + (int)((odd + ring) >> 1);
            }
            int d = p.x - (c.x - ring);
            if (d == 0 && p.y != ty) {
                side = 4;
                step = (s16)(p.y + ring - ty);
            } else {
                side = 5;
                step = (s16)d;
            }
            break;
        }
        }
    }
    u32 base = 0;
    if (ring > 0) {
        u32 r = (u8)ring;
        base = (r + r * r) * 3 + 1;
    }
    out.ring = ring;
    out.side = side;
    out.step = step;
    out.index = base + side * ring + step;
    return out;
}

HexRingPos GetHexRingPos(const HexCoord* center, const HexCoord* p); // 0x710008C7B0

static constexpr u32 kHexCellCount = 0xD27; // 33 rings around the center

struct HexCell {
    u8 _00[0xF];
    u8 flags; // 0x0F: bit 7 locked, bit 6 copy of bit 0
    s32 state; // 0x10
    s32 neighborDir; // 0x14: direction from a marked neighbor, 6 = several
    u8 _18[4];
};
static_assert(sizeof(HexCell) == 0x1C);

class HexGrid {
public:
    void MarkNeighbors(const HexCoord* p); // 0x710008CA3C

private:
    inline __attribute__((always_inline)) void MarkNeighbor(const HexCoord& n, s32 dir) {
        u32 i = ComputeHexRingPos(mCenter, n).index;
        if (i < kHexCellCount && (mValid[i >> 5] >> (i & 31) & 1)) {
            HexCell& cell = mCells[i];
            if (cell.neighborDir == -1)
                cell.neighborDir = dir;
            else if (cell.neighborDir != 6)
                cell.neighborDir = 6;
            u8 f = cell.flags;
            if (!(f & 0x80)) {
                cell.state = 9;
                cell.flags = (u8)(((f & 1) << 6) | (f & 0xBF));
            }
        }
    }

    u8 _00[0x30];
    HexCoord mCenter; // 0x30
    u8 _3C[0x3A8 - 0x3C];
    HexCell mCells[kHexCellCount]; // 0x3A8
    u8 _173EC[0x1DD38 - 0x173EC];
    u32* mValid; // 0x1DD38: bit per cell

    static void CheckLayout() { static_assert(__builtin_offsetof(HexGrid, mValid) == 0x1DD38); }
};
