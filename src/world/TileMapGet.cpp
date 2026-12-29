// Layers of a window of 112 x 84 cells that wraps round: the cell at `pos` relative to the window's corner, moved by
// the current scroll offset. Names are guesses.
#include "types.h"
#include "util/AtOffset.h"

struct TilePos {
    s32 mLayer;  // 0x00
    s32 mX;      // 0x04
    s32 mY;      // 0x08
};

struct TileMap {
    static constexpr s32 kWidth = 0x70;
    static constexpr s32 kHeight = 0x54;

    u8 _00[0x28];
    s32 mCornerX;  // 0x28
    s32 mCornerY;  // 0x2C
    u8 _30[8];
    s32 mOffsetX;  // 0x38
    s32 mOffsetY;  // 0x3C

    [[gnu::always_inline]] s32 IndexOf(const TilePos& pos) const {
        s32 x = (pos.mX - mCornerX + mOffsetX + kWidth) % kWidth;
        s32 y = (pos.mY - mCornerY + mOffsetY + kHeight) % kHeight;
        return y * kWidth + x;
    }
    template <typename T, u64 Offset>
    [[gnu::always_inline]] T Get(const TilePos& pos) const {
        return AtOffset<const T>(this, Offset)[(u32)IndexOf(pos)];
    }
};

u8 TileMapGetDB2FC8(const TileMap* self, const TilePos* pos) __asm__("Fn_7100DB2FC8");
// 0x7100DB2FC8
u8 TileMapGetDB2FC8(const TileMap* self, const TilePos* pos) { return self->Get<u8, 0x48>(*pos); }

u8 TileMapGetDB3040(const TileMap* self, const TilePos* pos) __asm__("Fn_7100DB3040");
// 0x7100DB3040
u8 TileMapGetDB3040(const TileMap* self, const TilePos* pos) { return self->Get<u8, 0x2508>(*pos); }

u64 TileMapGetDB30C0(const TileMap* self, const TilePos* pos) __asm__("Fn_7100DB30C0");
// 0x7100DB30C0
u64 TileMapGetDB30C0(const TileMap* self, const TilePos* pos) { return self->Get<u64, 0xDCC8>(*pos); }

u8 TileMapGetDB318C(const TileMap* self, const TilePos* pos) __asm__("Fn_7100DB318C");
// 0x7100DB318C
u8 TileMapGetDB318C(const TileMap* self, const TilePos* pos) { return self->Get<u8, 0x44>(*pos); }

u8 TileMapGetDB3204(const TileMap* self, const TilePos* pos) __asm__("Fn_7100DB3204");
// 0x7100DB3204
u8 TileMapGetDB3204(const TileMap* self, const TilePos* pos) { return self->Get<u8, 0x2504>(*pos); }
