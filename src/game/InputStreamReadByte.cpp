// CInputStream::ReadByte: one byte, with Read (mode 0) inlined for the buffered case.
#include "game/InputStream.h"

void CopyMemory(void* dst, const void* src, size_t size);  // jobs/Job.h

// M: clang folds the size-1 loop (no direct reads past the buffer); the original keeps the generic loop
// 0x710060910C
u8 CInputStream::ReadByte() {
    u8 value = 0;
    if (mInMemory) {
        value = mData[mPos];
        mPos++;
        mTotalRead++;
        return value;
    }
    u8* out = &value;
    u64 size = 1;
    u64 done = 0;
    do {
        u64 avail = mSize - mPos;
        if (size < avail)
            avail = size;
        if (avail != 0) {
            CopyMemory(out + done, mData + mPos, avail);
            mPos += avail;
            size -= avail;
            done += avail;
        } else if (size > 0x100 && mNoDirect == 0) {
            u64 n = ReadRaw(out + done, size);
            size -= n;
            done += n;
        } else {
            mSize = ReadRaw((void*)mData, mCapacity);
            mPos = 0;
        }
    } while (size != 0);
    mTotalRead += done;
    return value;
}
