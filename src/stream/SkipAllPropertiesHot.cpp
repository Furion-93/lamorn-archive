// SkipAllPropertiesInline (SkipAllPropertiesInline.cpp) where the original ran the loop: the reads are
// inline in the hot path, only the out-of-line reads and the unbuffered skip are cold. The same code
// exists 78 times (identical copies). Names are guesses. Status M: the original keeps `in` in x0 and
// spills only inside the cold blocks; neither `// hot 100000` nor coldsearch.py got that layout.
#include "shapes/SkipPropertiesResult.h"

LoadResult SkipAllPropertiesHot(CInputStream& in);  // 0x71003C1B74

// 0x71003C1B74
LoadResult SkipAllPropertiesHot(CInputStream& in) {
    u16 first = 0;
    if (in.mInMemory) {
        first = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&first, 2, 0);  // cold
    }
    u32 count = in.mNativeOrder != 0 ? first : __builtin_bswap16(first);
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
        u64 count = native ? size : __builtin_bswap16(size);
        u64 pos = in.mPos;
        for (u64 left = count; left != 0;) {
            u64 avail = in.mSize - pos;
            u64 step = left < avail ? left : avail;
            if (step == 0) {
                if (!in.SkipUnbuffered(left))  // cold
                    goto next;  // cold
                break;  // cold
            }
            pos += step;
            left -= step;
        }
        in.mPos = pos;
        in.mTotalRead += count;
    next:;
    }
    return {true, nullptr};
}

// The same with the loop after the return: in the original's profile the block usually had no
// properties. 36 identical copies. Status M like SkipAllPropertiesHot.
LoadResult SkipAllPropertiesRare(CInputStream& in);  // 0x71003A4410

// 0x71003A4410
LoadResult SkipAllPropertiesRare(CInputStream& in) {
    u16 first = 0;
    if (in.mInMemory) {
        first = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&first, 2, 0);  // cold
    }
    u32 count = in.mNativeOrder != 0 ? first : __builtin_bswap16(first);
    for (u32 i = 0; i != count; i++) {  // warm
        u32 id = 0;  // warm
        if (in.mInMemory) {  // warm
            in.mPos += 4;  // warm
            in.mTotalRead += 4;  // warm
        } else {  // warm
            in.Read(&id, 4, 0);  // cold
        }  // warm
        bool native = in.mNativeOrder != 0;  // warm
        u16 size = 0;  // warm
        if (in.mInMemory) {  // warm
            size = *(const u16*)(in.mData + in.mPos);  // warm
            in.mPos += 2;  // warm
            in.mTotalRead += 2;  // warm
        } else {  // warm
            in.Read(&size, 2, 0);  // cold
            native = in.mNativeOrder != 0;  // cold
        }  // warm
        u64 count = native ? size : __builtin_bswap16(size);  // warm
        u64 pos = in.mPos;  // warm
        for (u64 left = count; left != 0;) {  // warm
            u64 avail = in.mSize - pos;  // warm
            u64 step = left < avail ? left : avail;  // warm
            if (step == 0) {  // warm
                if (!in.SkipUnbuffered(left))  // cold
                    goto next;  // cold
                break;  // cold
            }  // warm
            pos += step;  // warm
            left -= step;  // warm
        }  // warm
        in.mPos = pos;  // warm
        in.mTotalRead += count;  // warm
    next:;
    }  // warm
    return {true, nullptr};  // warm
}  // warm
