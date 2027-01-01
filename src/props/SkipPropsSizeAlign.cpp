// Measuring passes (game/PropertySize.h) for objects without a property that needs memory: they skip the property block
// and return only the object's own size. The groups differ in that size or in how the code is laid out, all copies of
// a group are the same; SkipPropsSizeAlign has eleven (0x710104B0E0, 0x710105A750, ... are exact duplicates). Names are
// guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/SkipPropsRare.h"

struct LoadResultP {
    bool ok;
    void* object;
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

AllocSize SkipPropsSizeAlign(CInputStream& in);  // 0x7101040430

// 0x7101040430
AllocSize SkipPropsSizeAlign(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x40};
}

// laid out differently (eight identical copies)
AllocSize SkipPropsSizeAlignB(CInputStream& in);  // 0x710105FC60

// 0x710105FC60
[[gnu::cold]] AllocSize SkipPropsSizeAlignB(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x40};
}

// A loader that has nothing to load (five identical copies)
LoadResultP SkipPropsResult(CInputStream& in);  // 0x7100EFEEC8

// 0x7100EFEEC8
LoadResultP SkipPropsResult(CInputStream& in) {
    SkipPropsBody(in);
    return {true, nullptr};
}

// the same for objects of other sizes

AllocSize SkipPropsSizeAlign1081E40(CInputStream& in);  // 0x7101081E40

// 0x7101081E40
AllocSize SkipPropsSizeAlign1081E40(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x48};
}

AllocSize SkipPropsSizeAlign107D050(CInputStream& in);  // 0x710107D050

// 0x710107D050
AllocSize SkipPropsSizeAlign107D050(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x50};
}

AllocSize SkipPropsSizeAlign10FE5D0(CInputStream& in);  // 0x71010FE5D0

// 0x71010FE5D0
[[gnu::cold]] AllocSize SkipPropsSizeAlign10FE5D0(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x78};
}

AllocSize SkipPropsSizeAlign10FDCD0(CInputStream& in);  // 0x71010FDCD0

// 0x71010FDCD0
[[gnu::cold]] AllocSize SkipPropsSizeAlign10FDCD0(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x80};
}

AllocSize SkipPropsSizeAlign10FCC70(CInputStream& in);  // 0x71010FCC70

// 0x71010FCC70
[[gnu::cold]] AllocSize SkipPropsSizeAlign10FCC70(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x70};
}

AllocSize SkipPropsSizeAlignC73520(CInputStream& in);  // 0x7100C73520

// 0x7100C73520
[[gnu::cold]] AllocSize SkipPropsSizeAlignC73520(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x50};
}

AllocSize SkipPropsSizeAlignC64F30(CInputStream& in);  // 0x7100C64F30

// 0x7100C64F30
[[gnu::cold]] AllocSize SkipPropsSizeAlignC64F30(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x48};
}

AllocSize SkipPropsSizeAlignC66500(CInputStream& in);  // 0x7100C66500

// 0x7100C66500
[[gnu::cold]] AllocSize SkipPropsSizeAlignC66500(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x68};
}

AllocSize SkipPropsSizeAlignC69350(CInputStream& in);  // 0x7100C69350

// 0x7100C69350
[[gnu::cold]] AllocSize SkipPropsSizeAlignC69350(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x58};
}

AllocSize SkipPropsSizeAlignC50850(CInputStream& in);  // 0x7100C50850

// 0x7100C50850
AllocSize SkipPropsSizeAlignC50850(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x50};
}

AllocSize SkipPropsSizeAlignC7C2B0(CInputStream& in);  // 0x7100C7C2B0

// 0x7100C7C2B0
AllocSize SkipPropsSizeAlignC7C2B0(CInputStream& in) {
    SkipPropsBody(in);
    return {8, 0x48};
}

AllocSize SkipPropsSizeAlignC81090(CInputStream& in);  // 0x7100C81090

// 0x7100C81090
[[gnu::cold]] AllocSize SkipPropsSizeAlignC81090(CInputStream& in) {  // hot 1000000000
    SkipPropsRare(in);  // inline SkipPropsRare
    return {8, 0x60};
}

// The same with only the count read inline (id, size and skip out of line; the loop never ran).
// 10 identical copies.
AllocSize SkipPropsSizeAlignCalls(CInputStream& in);  // 0x7100C4FF60

// 0x7100C4FF60
[[gnu::cold]] AllocSize SkipPropsSizeAlignCalls(CInputStream& in) {
    for (u32 count = ReadShortHot(in); count != 0; count--) {
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
    return {8, 0x40};
}

AllocSize SkipPropsSizeAlignCallsC866F0(CInputStream& in);  // 0x7100C866F0

// 0x7100C866F0
[[gnu::cold]] AllocSize SkipPropsSizeAlignCallsC866F0(CInputStream& in) {
    for (u32 count = ReadShortHot(in); count != 0; count--) {  // inline ReadShortHot
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
    return {8, 0x38};
}
