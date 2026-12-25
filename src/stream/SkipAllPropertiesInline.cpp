// Property block loader that understands no property: skips them all and returns {true, null}, with
// the stream reads inline. The original never ran the loop (all of it is cold). The same code exists
// 11 times (identical copies). Names are guesses.
#include "shapes/SkipPropertiesResult.h"
#include "stream/ReadHot.h"

[[gnu::always_inline]] inline u16 SkipPropsReadShort(CInputStream& in) {
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // cold
    }
    return in.mNativeOrder != 0 ? value : __builtin_bswap16(value);
}

LoadResult SkipAllPropertiesInline(CInputStream& in);  // 0x710036A1A0

// 0x710036A1A0
LoadResult SkipAllPropertiesInline(CInputStream& in) {
    u32 count = SkipPropsReadShort(in);  // inline SkipPropsReadShort
    for (u32 i = 0; i != count; i++) {  // cold
        u32 id = 0;  // cold
        if (in.mInMemory) {  // cold
            in.mPos += 4;  // cold
            in.mTotalRead += 4;  // cold
        } else {  // cold
            in.Read(&id, 4, 0);  // cold
        }  // cold
        bool native = in.mNativeOrder != 0;  // cold
        u16 size = 0;  // cold
        if (in.mInMemory) {  // cold
            size = *(const u16*)(in.mData + in.mPos);  // cold
            in.mPos += 2;  // cold
            in.mTotalRead += 2;  // cold
        } else {  // cold
            in.Read(&size, 2, 0);  // cold
            native = in.mNativeOrder != 0;  // cold
        }  // cold
        u64 count = native ? size : __builtin_bswap16(size);  // cold
        u64 pos = in.mPos;  // cold
        for (u64 left = count; left != 0;) {  // cold
            u64 avail = in.mSize - pos;  // cold
            u64 step = left < avail ? left : avail;  // cold
            if (step == 0) {  // cold
                if (!in.SkipUnbuffered(left))  // cold
                    goto next;  // cold
                break;  // cold
            }  // cold
            pos += step;  // cold
            left -= step;  // cold
        }  // cold
        in.mPos = pos;  // cold
        in.mTotalRead += count;  // cold
    next:;  // cold
    }  // cold
    return {true, nullptr};
}

// The same as a void loader with the count read out of line; here the loop ran, but every property
// had size 0 (8 identical copies).
void SkipAllProperties(CInputStream& in);  // 0x71006D529C

// 0x71006D529C
void SkipAllProperties(CInputStream& in) {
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
        u64 count = size;
        if (!(native))  // cold
            count = __builtin_bswap16(size);  // cold
        u64 pos = in.mPos;
        for (u64 left = count; left != 0;) {  // cold
            u64 avail = in.mSize - pos;  // cold
            u64 step = left < avail ? left : avail;  // cold
            if (step == 0) {  // cold
                if (!in.SkipUnbuffered(left))  // cold
                    goto next;  // cold
                break;  // cold
            }  // cold
            pos += step;  // cold
            left -= step;  // cold
        }  // cold
        in.mPos = pos;
        in.mTotalRead += count;
    next:;
    }
}

// A loader (self unused) that skips every property: the count read inline, the rest out of line; the
// loop never ran (cold). 11 identical copies.
void SkipAllPropertiesCalls(void* self, CInputStream& in);  // 0x7100BDDBF0

// 0x7100BDDBF0
[[gnu::cold]] void SkipAllPropertiesCalls(void* self, CInputStream& in) {
    for (u32 count = ReadShortHot(in); count != 0; count--) {
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
}
