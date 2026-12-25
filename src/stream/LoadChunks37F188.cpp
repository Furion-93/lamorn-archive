// Reads the chunks of an object's blob through a memory stream: 'ADIR' (a list of 0x3C-byte entries,
// read by Get3803D0 unless the format is 4, then used in place), 'META' (the position of its data)
// and 'STRG' (Fn_710037F410 into the object at +0x88); each chunk is skipped to its end. Names are
// guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

extern u8 gMemStreamVtbl37F188[] __asm__("g_7101774F80");  // CMemoryInStream
extern u8 gStreamVtbl37F188[] __asm__("g_71017737E0");     // CInputStream

struct Stream37F188 {
    void* mVtbl;         // 0x00
    u64 mPos;            // 0x08
    u64 mSize;           // 0x10
    u64 mCapacity;       // 0x18
    const u8* mData;     // 0x20
    u8 mOwned;           // 0x28
    u8 mInMemory;        // 0x29
    u8 mPooled;          // 0x2A
    u64 mTotalRead;      // 0x30
    s32 mNativeOrder;    // 0x38
    s32 mNoDirect;       // 0x3C

    Stream37F188(const u8* data, u64 size)
        : mVtbl(gMemStreamVtbl37F188), mPos(0), mSize(size), mCapacity(size), mData(data), mOwned(0),
          mInMemory(1), mPooled(0), mTotalRead(0), mNativeOrder(1), mNoDirect(0) {}
    CInputStream& Base() { return *(CInputStream*)this; }
};

struct Header37F188 {
    u32 mTag;
    u32 mUnk04;
    u64 mSize;  // 0x08, bytes after the header
    u8 unk10[0x10];
};
void ReadHeader37F188(Header37F188* out, Stream37F188* in) __asm__("Fn_71000FE854");

struct Entry37F188 {
    u8 unk00[0x3C];
};
struct EntryVec37F188 {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    Entry37F188* mData;  // 0x08
};
struct Strings37F188;
struct Blob37F188 {
    u8 unk00[0x30];
    const u8* mData;            // 0x30
    u64 mSize;                  // 0x38
    s32 mFormat;                // 0x40
    u8 unk44[0x58 - 0x44];
    const void* mEntries;       // 0x58, the 'ADIR' entries
    u64 mEntryCount;            // 0x60
    EntryVec37F188 mEntryVec;   // 0x68
    const u8* mMeta;            // 0x78
    const u8* mMetaCur;         // 0x80
    u8 mStrings[0x10];          // 0x88
};

void ReserveEntries37F188(EntryVec37F188* vec, u32 count) __asm__("Fn_7100E46544");
void ReadEntry37F188(Stream37F188* in, Entry37F188* entry, u32 format) __asm__("_Z9Get3803D0P9Obj3803D0mm");
void ReadStrings37F188(u8* strings, Stream37F188* in) __asm__("Fn_710037F410");
void LoadChunks37F188(Blob37F188* self) __asm__("fn_710037F188");

// M: block layout of the chunk cases and the skip loop (weights from a sweep); equiv.py EQUAL (94 %).
// 0x710037F188
void LoadChunks37F188(Blob37F188* self) {  // hot
    Stream37F188 in(self->mData, self->mSize);
    while (in.mTotalRead < self->mSize) {
        Header37F188 header;
        ReadHeader37F188(&header, &in);
        u64 start = in.mTotalRead;
        u32 tag = __builtin_bswap32(header.mTag);
        __asm__("" : "+r"(tag));  // keeps the swap (clang folds it into the constants otherwise)
        if (tag == 0x41444952) {  // count 3000
            if (self->mFormat == 4) {
                const u8* p = self->mData + start;
                self->mEntries = p + 4;
                self->mEntryCount = *(const u32*)p;  // count 3000
            } else {
                self->mEntryVec.mCount = 0;  // cold
                u32 n = in.Base().ReadLong();  // cold
                if ((u64)self->mEntryVec.mCapacity < n)  // cold
                    ReserveEntries37F188(&self->mEntryVec, n);  // cold
                self->mEntryVec.mCount = n;  // cold
                for (s32 i = 0; i < self->mEntryVec.mCount; i++)  // cold
                    ReadEntry37F188(&in, &self->mEntryVec.mData[i], self->mFormat);  // cold
                self->mEntries = self->mEntryVec.mData;  // cold
                self->mEntryCount = self->mEntryVec.mCount;  // cold
            }
        } else if (tag == 0x4D455441) {  // 'META'
            self->mMeta = self->mMetaCur = self->mData + start;
        } else if (tag == 0x53545247) {  // 'STRG'
            ReadStrings37F188(self->mStrings, &in);
        }
        // SkipInline to the end of the chunk (usually there already)
        u64 count = start + header.mSize - in.mTotalRead;
        u64 pos = in.mPos;
        bool skipped = true;
        for (u64 left = count; left != 0;) {
            u64 avail = in.mSize - pos;  // cold
            u64 step = left < avail ? left : avail;  // cold
            if (step == 0) {  // cold
                if (!in.Base().SkipUnbuffered(left))  // cold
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
    // ~CInputStream inline
    in.mVtbl = gStreamVtbl37F188;
    if (in.mOwned) {  // cold
        if (!in.mPooled) {  // cold
            if (in.mData) {  // cold
                Allocator* owner = gHeapRegions.owners[((uintptr_t)in.mData - gHeapRegions.base) >> 20];  // cold
                owner = owner ? owner : gDefaultAllocator;  // cold
                if (owner)  // cold
                    owner->Free((void*)in.mData);  // cold
            }
        } else {
            FreeStreamBuffer(in.mData);  // cold
        }
    }
}
