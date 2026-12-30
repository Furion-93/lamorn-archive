// CInputStream: destructor and the small read helpers. All names are guesses.
#include "game/InputStream.h"
#include "math/FloatBits.h"
#include "math/MinMax.h"
#include "util/Heap.h"
#include "util/SwapBytes.h"

// 0x710057B454
CInputStream::~CInputStream() {  // hot 1
    if (mOwned) {
        if (mPooled)
            FreeStreamBuffer(mData);  // cold
        else
            HeapFree((void*)mData);
    }
}

// 0x710012C0C0
u16 CInputStream::ReadShort() {  // hot 10000
    u16 value = 0;
    if (mInMemory) {
        value = *(const u16*)(mData + mPos);
        mPos += 2;
        mTotalRead += 2;
    } else {
        Read(&value, 2, false);  // cold
    }
    if (mNativeOrder == 0)
        value = __builtin_bswap16(value);
    return value;
}

// 0x71001A5D18
u32 CInputStream::ReadLong() {  // hot 10000
    u32 value = 0;
    if (mInMemory) {
        value = *(const u32*)(mData + mPos);
        mPos += 4;
        mTotalRead += 4;
    } else {
        Read(&value, 4, false);  // cold
    }
    if (mNativeOrder == 0)
        value = __builtin_bswap32(value);
    return value;
}

// 0x71008F616C
u64 CInputStream::ReadLongLong() {  // hot 100000
    u64 value = 0;
    if (mInMemory) {
        value = *(const u64*)(mData + mPos);
        mPos += 8;
        mTotalRead += 8;
    } else {
        Read(&value, 8, false);  // cold
    }
    if (mNativeOrder == 0)
        value = __builtin_bswap64(value);
    return value;
}

// 0x7100241444
bool CInputStream::Skip(u64 count) {
    u64 pos = mPos;
    for (u64 left = count; left != 0;) {
        u64 avail = mSize - pos;
        u64 step = SmallerOf(left, avail);
        if (step == 0) {
            if (!SkipUnbuffered(left))  // cold
                return false;  // cold
            break;  // cold
        }
        pos += step;
        left -= step;
    }
    mPos = pos;
    mTotalRead += count;
    return true;
}

// 0x7100D4E5A4: everything is in memory, so skipping past the buffer only checks the size
bool CMemoryInStream::SkipUnbuffered(u64 count) {
    return mTotalRead + count <= mCapacity;
}

// 0x71009548E8
f32 CInputStream::ReadFloat() {  // hot 100000
    u32 value = 0;
    if (mInMemory) {
        value = *(const u32*)(mData + mPos);
        mPos += 4;
        mTotalRead += 4;
    } else {
        Read(&value, 4, false);  // cold
    }
    u32 v = value;
    s32 order = mNativeOrder;
    if (order == 0)
        v = SwapBytesSpelled(v);  // cold
    return FloatFromBits(v);
}
