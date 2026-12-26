// A loader that skips a property block (count, then per property a u32 id and a u16 size followed by
// that many bytes, stream reads inlined) and returns {size 8, alignment 0x40}. Eleven identical copies
// (0x710104B0E0, 0x710105A750, ... are exact duplicates). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadHot.h"

struct LoadResultP {
    bool ok;
    void* object;
};

struct SizeAlign {
    u64 size;
    u64 align;
};

// profile: _ZL13ReadShortPropR12CInputStream
[[gnu::always_inline]] static inline u16 ReadShortProp(CInputStream& in) {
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

// profile: _Z13SkipPropsBodyR12CInputStream
[[gnu::always_inline]] inline void SkipPropsBody(CInputStream& in) {
    u32 count = ReadShortProp(in);
    for (u32 i = 0; i != count; i++) {
        u32 id = 0;  // warm
        if (in.mInMemory) {  // warm
            in.mPos += 4;  // warm
            in.mTotalRead += 4;  // warm
        } else {
            in.Read(&id, 4, 0);  // cold
        }
        u64 size = ReadShortProp(in);  // warm
        u64 pos = in.mPos;  // warm
        for (u64 left = size; left != 0;) {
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
        in.mTotalRead += size;
    next:;
    }
}

SizeAlign SkipPropsSizeAlign(CInputStream& in);  // 0x7101040430

// 0x7101040430
SizeAlign SkipPropsSizeAlign(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x40};
}

// the same loader, laid out differently (another group of eight identical copies)
SizeAlign SkipPropsSizeAlignB(CInputStream& in);  // 0x710105FC60

// 0x710105FC60
SizeAlign SkipPropsSizeAlignB(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x40};
}

// the same loader returning {true, null} (five identical copies)
LoadResultP SkipPropsResult(CInputStream& in);  // 0x7100EFEEC8

// 0x7100EFEEC8
LoadResultP SkipPropsResult(CInputStream& in) {
    SkipPropsBody(in);
    return {true, nullptr};
}

// the same with other alignments (each group of copies is identical)

SizeAlign SkipPropsSizeAlign1081E40(CInputStream& in);  // 0x7101081E40

// 0x7101081E40
SizeAlign SkipPropsSizeAlign1081E40(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x48};
}

SizeAlign SkipPropsSizeAlign107D050(CInputStream& in);  // 0x710107D050

// 0x710107D050
SizeAlign SkipPropsSizeAlign107D050(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x50};
}

SizeAlign SkipPropsSizeAlign10FE5D0(CInputStream& in);  // 0x71010FE5D0

// 0x71010FE5D0
SizeAlign SkipPropsSizeAlign10FE5D0(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x78};
}

SizeAlign SkipPropsSizeAlign10FDCD0(CInputStream& in);  // 0x71010FDCD0

// 0x71010FDCD0
SizeAlign SkipPropsSizeAlign10FDCD0(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x80};
}

SizeAlign SkipPropsSizeAlign10FCC70(CInputStream& in);  // 0x71010FCC70

// 0x71010FCC70
SizeAlign SkipPropsSizeAlign10FCC70(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x70};
}

// more groups of identical copies (0x7100C5xxxx-0x7100C8xxxx), found with gen_shapes.py --family

SizeAlign SkipPropsSizeAlignC73520(CInputStream& in);  // 0x7100C73520

// 0x7100C73520
SizeAlign SkipPropsSizeAlignC73520(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x50};
}

SizeAlign SkipPropsSizeAlignC64F30(CInputStream& in);  // 0x7100C64F30

// 0x7100C64F30
SizeAlign SkipPropsSizeAlignC64F30(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x48};
}

SizeAlign SkipPropsSizeAlignC66500(CInputStream& in);  // 0x7100C66500

// 0x7100C66500
SizeAlign SkipPropsSizeAlignC66500(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x68};
}

SizeAlign SkipPropsSizeAlignC69350(CInputStream& in);  // 0x7100C69350

// 0x7100C69350
SizeAlign SkipPropsSizeAlignC69350(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x58};
}

SizeAlign SkipPropsSizeAlignC50850(CInputStream& in);  // 0x7100C50850

// 0x7100C50850
SizeAlign SkipPropsSizeAlignC50850(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x50};
}

SizeAlign SkipPropsSizeAlignC7C2B0(CInputStream& in);  // 0x7100C7C2B0

// 0x7100C7C2B0
SizeAlign SkipPropsSizeAlignC7C2B0(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x48};
}

SizeAlign SkipPropsSizeAlignC81090(CInputStream& in);  // 0x7100C81090

// 0x7100C81090
SizeAlign SkipPropsSizeAlignC81090(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x60};
}

// The same with only the count read inline (id, size and skip out of line; the loop never ran).
// 10 identical copies.
SizeAlign SkipPropsSizeAlignCalls(CInputStream& in);  // 0x7100C4FF60

// 0x7100C4FF60
[[gnu::cold]] SizeAlign SkipPropsSizeAlignCalls(CInputStream& in) {
    for (u32 count = ReadShortHot(in); count != 0; count--) {
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
    return {8, 0x40};
}

SizeAlign SkipPropsSizeAlignCallsC866F0(CInputStream& in);  // 0x7100C866F0

// 0x7100C866F0
[[gnu::cold]] SizeAlign SkipPropsSizeAlignCallsC866F0(CInputStream& in) {
    for (u32 count = ReadShortHot(in); count != 0; count--) {  // inline ReadShortHot
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
    return {8, 0x38};
}
