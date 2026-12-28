#pragma once
// A CMemoryInStream over borrowed bytes where the original has its constructor and destructor inline (the class in
// game/InputStream.h has them out of line). Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

extern const u8 kMemoryStreamVtable[] __asm__("g_7101774F80");  // CMemoryInStream's
extern const u8 kInputStreamVtable[] __asm__("g_71017737E0");   // CInputStream's

struct MemoryStream {
    [[gnu::always_inline]] void Init(const u8* data, u64 size) {
        mVtable = kMemoryStreamVtable;
        mPos = 0;
        mSize = size;
        mCapacity = size;
        mData = data;
        mOwned = 0;
        mInMemory = 1;
        mPooled = 0;
        mTotalRead = 0;
        mNativeOrder = 1;
        mNoDirect = 0;
    }
    // the destructor
    [[gnu::always_inline]] void Destroy() {
        mVtable = kInputStreamVtable;
        if (mOwned) {
            if (mPooled)
                FreeStreamBuffer(mData);
            else
                HeapFree((void*)mData);
        }
    }
    CInputStream* Base() { return (CInputStream*)this; }

    const void* mVtable;  // 0x00
    u64 mPos;             // 0x08
    u64 mSize;            // 0x10
    u64 mCapacity;        // 0x18
    const u8* mData;      // 0x20
    u8 mOwned;            // 0x28
    u8 mInMemory;         // 0x29
    u8 mPooled;           // 0x2A
    u64 mTotalRead;       // 0x30
    s32 mNativeOrder;     // 0x38
    s32 mNoDirect;        // 0x3C
};
SIZE_ASSERT(MemoryStream, sizeof(CInputStream));

// what is in front of each chunk of a file
struct ChunkHeader {
    u32 mTag;   // 0x00, four letters
    u32 mUnk04;
    u64 mSize;  // 0x08, of the bytes after the header
    u8 _10[0x10];
};
void ReadChunkHeader(ChunkHeader* out, CInputStream* in) __asm__("Fn_71000FE854");  // 0x71000FE854
