// Skips every property of a block (u32 id, u16 size, data) and returns {true, null}; the count comes
// from ReadShort (out of line), the reads are inline. 25 identical copies. Names are guesses. Status M
// like SkipAllPropertiesHot: the original keeps i/count in w8/w9 and spills them around the cold calls.
#include "shapes/SkipPropertiesResult.h"

LoadResult SkipPropsShortCount(CInputStream& in);  // 0x710057EA48

// 0x710057EA48
LoadResult SkipPropsShortCount(CInputStream& in) {
    u32 count = in.ReadShort();
    for (u32 i = 0; i != count; i++) {
        u32 id = 0;
        if (in.mInMemory) {
            in.mPos += 4;
            in.mTotalRead += 4;
        } else {
            in.Read(&id, 4, 0);  // cold
        }
        bool native = in.mNativeOrder != 0;
        u16 size = 0;
        if (in.mInMemory) {
            size = *(const u16*)(in.mData + in.mPos);
            in.mPos += 2;
            in.mTotalRead += 2;
        } else {
            in.Read(&size, 2, 0);  // cold
            native = in.mNativeOrder != 0;  // cold
        }
        u64 n = size;
        if (!(native))  // cold
            n = __builtin_bswap16(size);  // cold
        u64 pos = in.mPos;
        for (u64 left = n; left != 0;) {
            u64 avail = in.mSize - pos;  // cold
            u64 step = left < avail ? left : avail;  // cold
            if (step == 0) {  // cold
                if (!in.SkipUnbuffered(left))  // cold
                    goto next;  // cold
                break;  // cold
            }  // cold
            pos += step;  // cold
            left -= step;  // cold
        }
        in.mPos = pos;
        in.mTotalRead += n;
    next:;
    }
    return {true, nullptr};
}
