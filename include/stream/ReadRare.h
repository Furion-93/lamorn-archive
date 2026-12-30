#pragma once
// CInputStream read bodies where the slow path and the byte swap are far rarer than everything else: a value that is
// live across the slow Read is saved on the stack there and not kept in a callee-saved register. For functions with
// `[[gnu::cold]]` and `// hot 1000000000` (tools/propcount.py; docs/compiler.md, "Profil von Null an raten").
// The rare blocks stand in the order of their counts.
#include "game/InputStream.h"

// the swap is a branch: spelled out, because a block with nothing but the intrinsic has no count of its own
inline u32 ReadLongRare(CInputStream& in) {  // hot 1000000000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // count 20999
    }
    u32 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // count 999
    return result;
}

// the swap is the last of the rare blocks, behind the slow Read of the count
inline u32 ReadLongRareLast(CInputStream& in) {  // hot 1000000000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // count 20999
    }
    u32 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // count 1
    return result;
}

// Further numbers of the same block (those of a case). Every inlined copy takes its count off the function's own, and with
// nothing left a call counts as cold and is not inlined any more: so each read has its own copy.
inline u32 ReadLongRare2(CInputStream& in) {  // hot 1000000000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // count 20999
    }
    u32 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // count 999
    return result;
}

inline u32 ReadLongRare2Last(CInputStream& in) {  // hot 1000000000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // count 20999
    }
    u32 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // count 1
    return result;
}

inline u32 ReadLongRare3(CInputStream& in) {  // hot 1000000000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // count 20999
    }
    u32 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // count 999
    return result;
}

inline u32 ReadLongRare4(CInputStream& in) {  // hot 1000000000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // count 20999
    }
    u32 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // count 999
    return result;
}

inline u16 ReadShortRare(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 4999
    }
    u16 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 8) | (result << 8);  // count 999
    return result;
}

// the swap is a `csel`
inline u16 ReadShortRareLast(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 4999
    }
    u16 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 8) | (result << 8);  // count 1
    return result;
}

// the swap is a `csel`

inline u16 ReadShortRareSelect(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 4999
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap16(value);
    return value;
}

// for the count of a block, read once before its loop: the slow Read lies between those of the id and of the size
inline u16 ReadCountRare(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 12999
    }
    u16 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 8) | (result << 8);  // count 999
    return result;
}

inline u16 ReadCountRareLast(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 12999
    }
    u16 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 8) | (result << 8);  // count 1
    return result;
}

inline u16 ReadCountRareSelect(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 12999
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap16(value);
    return value;
}

// for a value of a case; its own copy for every read, as ReadLongRare2
inline bool ReadBoolRare(CInputStream& in) {  // hot 1000000000
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // count 4999
    }
    return value != 0;
}

inline bool ReadBoolRare2(CInputStream& in) {  // hot 1000000000
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // count 4999
    }
    return value != 0;
}

inline bool ReadBoolRare3(CInputStream& in) {  // hot 1000000000
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // count 4999
    }
    return value != 0;
}

inline bool ReadBoolRare4(CInputStream& in) {  // hot 1000000000
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // count 4999
    }
    return value != 0;
}

// Skip's body with the unbuffered fallback as rare as a slow Read
inline bool SkipRare(CInputStream& in, u64 count) {  // hot 1000000000
    u64 pos = in.mPos;
    for (u64 left = count; left != 0;) {
        u64 avail = in.mSize - pos;  // count 1000000
        u64 step = left < avail ? left : avail;  // count 300000000
        if (step == 0) {  // count 1000000
            if (!in.SkipUnbuffered(left))  // count 2999
                return false;
            break;
        }
        pos += step;  // count 300000000
        left -= step;  // count 300000000
    }
    in.mPos = pos;
    in.mTotalRead += count;
    return true;
}
