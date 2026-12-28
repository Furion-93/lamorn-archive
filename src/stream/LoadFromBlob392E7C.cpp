// Reads a chunk of 0xC-byte records that lies at an offset in the data of an object. Without an offset the result is
// what the caller had before. Names are guesses.
#include "game/MemoryStream.h"

struct RecordSpan {
    u64 mUnk00, mUnk08;
};

struct RecordReader;
// 0x7100392FA0, with the two values of the span first
RecordSpan ReadRecords(RecordReader* self, u64 unk1, u8* unk2, CInputStream* in, u64 count, u32 unk5)
    __asm__("_Z10Init392FA0P9Obj392FA0mPhS1_mmf");

struct ChunkOwner {
    u8 unk00[0x78];
    const u8* mData;  // 0x78
    u64 mSize;        // 0x80
};

RecordSpan ReadRecordChunk(ChunkOwner* self, const RecordSpan* before, u8* unk2, u32 unk3, u64 offset)
    __asm__("_Z10Init392E7CP9Obj392E7CPhmmm");

// M: equiv EQUAL; the stream setup is scheduled differently and the two frees swap places
// 0x7100392E7C
RecordSpan ReadRecordChunk(ChunkOwner* self, const RecordSpan* before, u8* unk2, u32 unk3, u64 offset) {  // hot
    RecordSpan records = *before;
    if (offset != 0) {
        MemoryStream in;
        in.Init(self->mData + offset, self->mSize);
        ChunkHeader header;
        ReadChunkHeader(&header, in.Base());
        records = ReadRecords((RecordReader*)records.mUnk00, records.mUnk08, unk2, in.Base(), header.mSize / 0xC, unk3);
        in.Destroy();
    }
    return records;
}
