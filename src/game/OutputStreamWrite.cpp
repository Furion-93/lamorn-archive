// Out-of-line writer of COutputStream. Names are guesses.
#include "game/OutputStream.h"
#include "math/MinMax.h"

// 0x71002CD594
void COutputStream::Write(const void* src, u64 size) {
    if (size == 0)
        return;
    mTotalWritten += size;
    if (mPos + size <= mCapacity) {
        __builtin_memcpy(mData + mPos, src, size);
        mPos += size;
        return;
    }
    const u8* end = (const u8*)src + size;  // cold
    u64 left = size;  // cold
    do {  // cold
        u64 avail = mCapacity - mPos;  // cold
        u64 step = SmallerOf(left, avail);  // cold
        if (step == 0) {  // cold
            if (mPos != 0) {  // cold
                Flush(mData, mPos);  // cold
                if (mAdvance) {  // cold
                    mData += mPos;  // cold
                    mCapacity = mPos <= mCapacity ? mCapacity - mPos : 0;  // cold
                }
            mPos = 0;
            }
        } else {
            __builtin_memcpy(mData + mPos, end - left, step);  // warm 10
            left -= step;
            mPos += step;  // warm 10
        }
    } while (left != 0);
}

void PutU32(const u32* value, COutputStream& out);  // 0x71002CE004

// 0x71002CE004
void PutU32(const u32* value, COutputStream& out) {
    u32 v;
    auto amount = *value;
    if (out.mNativeOrder != 0)
        v = *value;
    else
        v = __builtin_bswap32(amount);  // cold
    out.mTotalWritten += 4;
    if (out.mPos + 4 <= out.mCapacity) {
        __builtin_memcpy(out.mData + out.mPos, &v, 4);
        out.mPos += 4;
        return;
    }
    const u8* end = (const u8*)&v + 4;  // cold
    u64 left = 4;
    do {
        u64 step = SmallerOf(left, (out.mCapacity - out.mPos));
        if (step == 0) {
            if (out.mPos != 0) {  // cold
                out.Flush(out.mData, out.mPos);
                if (out.mAdvance) {
                    out.mData += out.mPos;  // cold
                    out.mCapacity = out.mPos <= out.mCapacity ? out.mCapacity - out.mPos : 0;  // cold
                }
            out.mPos = 0;
            }
        } else {
            __builtin_memcpy(out.mData + out.mPos, end - left, step);
            left -= step;
            out.mPos += step;
        }
    } while (left != 0);
}

// 0x71002CE41C
void COutputStream::FlushBuffer() {
    if (mPos == 0)
        return;
    Flush(mData, mPos);
    if (mAdvance) {
        mData += mPos;  // cold
        mCapacity = mPos <= mCapacity ? mCapacity - mPos : 0;  // cold
    }
    mPos = 0;
}
