#pragma once
// Inline readers for property blocks (a u16 count, then per property a u32 id, a u16 size and the
// value). The loaders that have CInputStream's readers inline use these. Names are guesses.
#include "game/InputStream.h"

[[gnu::always_inline]] inline u16 ReadShortInline(CInputStream& in) {
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap16(value);  // cold
    return value;
}

// ReadLongInline with the byte swap as a cold path
[[gnu::always_inline]] inline u32 ReadLongColdSwap(CInputStream& in) {
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap32(value);  // cold
    return value;
}

// ReadLongColdSwap with the value loaded once before the swap: the load after a Read is then a reload
// in the Read path only (GVN load PRE), the in-memory path keeps the value in a register. Callers
// mark it `// inline ReadLongSwapLoaded` (a branch for the swap, not a csel)
inline u32 ReadLongSwapLoaded(CInputStream& in) {
    u32 value = 0;
    u32 result;
    if (!in.mInMemory)
        goto read;
    value = *(const u32*)(in.mData + in.mPos);
    in.mPos += 4;
    in.mTotalRead += 4;
loaded:
    result = value;
    if (in.mNativeOrder == 0)
        goto swap;
done:
    return result;
    // The rare blocks come after the return in block order: they then end in a branch, and tail
    // duplication copies the caller's next test into the swap (`rev w1, w1; cbnz w1, ...`). Spelled
    // out: the sample profile ignores intrinsics, a block with only llvm.bswap gets no count and is
    // if-converted; InstCombine turns this into `rev` after the profile is applied.
swap:
    result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // inline-cold
    goto done;  // inline-cold
read:
    in.Read(&value, 4, 0);  // inline-cold
    goto loaded;  // inline-cold
}

[[gnu::always_inline]] inline bool ReadBoolInline(CInputStream& in) {
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // cold
    }
    return value != 0;
}

// CInputStream::Skip's body
[[gnu::always_inline]] inline bool SkipInline(CInputStream& in, u64 count) {
    u64 pos = in.mPos;
    for (u64 left = count; left != 0;) {
        u64 avail = in.mSize - pos;
        u64 step = left < avail ? left : avail;
        if (step == 0) {
            if (!in.SkipUnbuffered(left))  // cold
                return false;               // cold
            break;                          // cold
        }
        pos += step;
        left -= step;
    }
    in.mPos = pos;
    in.mTotalRead += count;
    return true;
}

// skips one property: its id, its size and its data
[[gnu::always_inline]] inline void SkipProperty(CInputStream& in) {
    ReadLongColdSwap(in);
    SkipInline(in, ReadShortInline(in));
}

// a sorted {key, value} table that maps property values to enums (lower_bound, 0 when not found)
struct EnumMapEntry {
    u32 key;
    u32 value;
};

template <s64 N>
[[gnu::always_inline]] inline u32 MapEnum(const EnumMapEntry (&table)[N], u32 key) {
    const EnumMapEntry* it = table;
    for (s64 n = N; n > 0;) {
        s64 half = n >> 1;
        if (it[half].key < key) {
            it += half + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    if (it == table + N || key < it->key)
        return 0;
    return it->value;
}
