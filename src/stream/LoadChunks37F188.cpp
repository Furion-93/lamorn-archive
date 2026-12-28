// Reads an asset that is made of chunks: 'ADIR' is a list of entries of 0x3C bytes, taken as it is when the format is 4
// and read one by one otherwise; of 'META' only the place is kept; 'STRG' is a table of strings. Chunks of other kinds
// are passed over. Names are guesses.
#include "game/MemoryStream.h"

struct DirEntry {
    u8 unk00[0x3C];
};
struct DirEntries {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    DirEntry* mData;  // 0x08
};
struct ChunkedAsset {
    enum { kFormatInPlace = 4 };

    u8 unk00[0x30];
    const u8* mData;          // 0x30
    u64 mSize;                // 0x38
    s32 mFormat;              // 0x40
    u8 unk44[0x58 - 0x44];
    const void* mEntries;     // 0x58, in mData or in mReadEntries
    u64 mEntryCount;          // 0x60
    DirEntries mReadEntries;  // 0x68
    const u8* mMeta;          // 0x78
    const u8* mMetaPos;       // 0x80
    u8 mStrings[0x10];        // 0x88
};

void ReserveEntries(DirEntries* entries, u32 count) __asm__("Fn_7100E46544");
void ReadEntry(CInputStream* in, DirEntry* entry, u32 format) __asm__("_Z9Get3803D0P9Obj3803D0mm");
void ReadStrings(u8* strings, CInputStream* in) __asm__("Fn_710037F410");
void ReadChunks(ChunkedAsset* self) __asm__("fn_710037F188");

// M: block layout of the chunk cases and the skip loop (weights from a sweep); equiv.py EQUAL (94 %).
// 0x710037F188
void ReadChunks(ChunkedAsset* self) {  // hot
    MemoryStream in;
    in.Init(self->mData, self->mSize);
    while (in.mTotalRead < self->mSize) {
        ChunkHeader header;
        ReadChunkHeader(&header, in.Base());
        u64 start = in.mTotalRead;
        u32 tag = __builtin_bswap32(header.mTag);
        __asm__("" : "+r"(tag));  // keeps the swap (clang folds it into the constants otherwise)
        if (tag == 'ADIR') {  // count 3000
            if (self->mFormat == ChunkedAsset::kFormatInPlace) {
                const u8* chunk = self->mData + start;
                self->mEntries = chunk + 4;
                self->mEntryCount = *(const u32*)chunk;  // count 3000
            } else {
                self->mReadEntries.mCount = 0;  // cold
                u32 count = in.Base()->ReadLong();  // cold
                if ((u64)self->mReadEntries.mCapacity < count)  // cold
                    ReserveEntries(&self->mReadEntries, count);  // cold
                self->mReadEntries.mCount = count;  // cold
                for (s32 i = 0; i < self->mReadEntries.mCount; i++)  // cold
                    ReadEntry(in.Base(), &self->mReadEntries.mData[i], self->mFormat);  // cold
                self->mEntries = self->mReadEntries.mData;  // cold
                self->mEntryCount = self->mReadEntries.mCount;  // cold
            }
        } else if (tag == 'META') {
            self->mMeta = self->mMetaPos = self->mData + start;
        } else if (tag == 'STRG') {
            ReadStrings(self->mStrings, in.Base());
        }
        // CInputStream::SkipInline to the end of the chunk (usually there already)
        u64 count = start + header.mSize - in.mTotalRead;
        u64 pos = in.mPos;
        bool skipped = true;
        for (u64 left = count; left != 0;) {
            u64 avail = in.mSize - pos;  // cold
            u64 step = left < avail ? left : avail;  // cold
            if (step == 0) {  // cold
                if (!in.Base()->SkipUnbuffered(left))  // cold
                    skipped = false;  // cold
                break;  // cold
            }
            pos += step;  // cold
            left -= step;  // cold
        }
        if (skipped) {
            in.mPos = pos;
            in.mTotalRead += count;
        }
    }
    in.Destroy();
}
