// Copies one tile into a level of a tiled image under the image's spin lock and marks it as loaded:
// the tile's rows go to the level's buffer, then the tile bit and the level bit are set (and counted)
// unless the tile was loaded already. Levels outside the image's range (or above 11) are ignored.
// Names are guesses.
#include "util/SharedHandle.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

struct Level41DDA4 {
    u8* mData;
    u8 unk08[8];
};

struct TileState41DDA4 {
    u8 unk00[8];
    Level41DDA4* mLevels;  // 0x08
    u32 mLoaded;           // 0x10
    u32 mTilesPerLevel;    // 0x14
    u8 unk18[0x10];
    u32* mLevelBits;       // 0x28
    u8 unk30[0x10];
    u32* mTileBits;        // 0x40
    u32 mTilesPerRow;      // 0x48
};

struct TiledImage41DDA4 {
    u8 unk00[0x28];
    u32 mLevelCount;  // 0x28
    u32 mFirstLevel;  // 0x2C
    u8 unk30[8];
    u32 mRows;        // 0x38
    u32 mRowSize;     // 0x3C
    u8 unk40[4];
    u32 mRowStride;   // 0x44
    u32 mTileStride;  // 0x48, per tile row
    u8 unk4C[8];
    SpinLock mLock;   // 0x54
    TileState41DDA4* mState;  // 0x60
};

struct TilePos41DDA4 {
    s32 mLevel;
    s32 mX;
    s32 mY;
};

void UploadTile41DDA4(TiledImage41DDA4* self, const TilePos41DDA4* pos, const u8* src) __asm__("fn_710041DDA4");

// M: clang peels the spin loop (as in LockWeakView), so the code is twice as big
// 0x710041DDA4
void UploadTile41DDA4(TiledImage41DDA4* self, const TilePos41DDA4* pos, const u8* src) {
    self->mLock.Lock();  // inline Lock
    if (self->mFirstLevel <= 11 && pos->mLevel <= 11) {
        s32 level = pos->mLevel - (s32)self->mFirstLevel;
        if (level >= 0 && (u32)level < self->mLevelCount) {
            if (self->mRows != 0) {
                u8* dst = self->mState->mLevels[level].mData +
                          (s32)(pos->mX * self->mRowSize + pos->mY * self->mTileStride);
                for (u32 i = 0; i < self->mRows; i++) {
                    CopyMemory(dst, src, self->mRowSize);
                    dst += self->mRowStride;
                    src += self->mRowSize;
                }
            }
            TileState41DDA4* state = self->mState;
            u32 tile = state->mTilesPerLevel * level + state->mTilesPerRow * pos->mY + pos->mX;
            u32 mask = 1u << (tile & 31);
            if (!(state->mTileBits[tile >> 5] & mask)) {
                state->mLoaded++;
                state->mLevelBits[(u32)level >> 5] |= 1u << (level & 31);
                state->mTileBits[tile >> 5] |= mask;
            }
        }
    }
    self->mLock.Unlock();
}
