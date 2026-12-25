// Measuring pass for a counted list of value descriptor lists (MeasureValueDescs.cpp, kept in its own
// unit so the callee stays a call). Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureValueDescs(CInputStream& in);  // 0x71003A5BD4

AllocSize MeasureValueDescLists70FB34(CInputStream& in);  // 0x710070FB34

// a counted list of value descriptor lists, each appended with its alignment (m: the two rare
// blocks, empty list and stream read, are placed the other way round)
// 0x710070FB34
AllocSize MeasureValueDescLists70FB34(CInputStream& in) {
    s32 count = in.ReadLongInline();  // inline ReadLongInline
    u64 align = 1;
    u64 size = 0;
#pragma nounroll
    for (s32 i = 0; i < count; i++) {
        AllocSize s = MeasureValueDescs(in);
        if (s.mSize != 0) {
            align = align > s.mAlign ? align : s.mAlign;
            size = ((size + s.mAlign - 1) & -s.mAlign) + s.mSize;
        }
    }
    return {align, size};
}

AllocSize MeasureProperties920FC8(CInputStream& in);  // 0x7100920FC8

// a property block whose four value descriptor properties are measured, the others skipped
// (M: the empty-block results get their own block; registers of size/align and two tags swapped)
// 0x7100920FC8
AllocSize MeasureProperties920FC8(CInputStream& in) {  // hot
    u64 align = 1;
    u64 size = 0;
    u16 count = in.ReadShort();
#pragma nounroll
    for (u32 i = count; i != 0; i--) {
        u32 tag = in.ReadLong();
        u16 len = in.ReadShort();
        switch (tag) {
        case 0x8EB5C62D:
        case 0xE642358D:
        case 0x55AB7EDF:
        case 0xFED19216: {
            AllocSize s = MeasureValueDescs(in);
            if (s.mSize != 0) {
                align = align > s.mAlign ? align : s.mAlign;  // cold
                size = ((size + s.mAlign - 1) & -s.mAlign) + s.mSize;  // cold
            }
            break;
        }
        default:
            in.Skip(len);
            break;
        }
    }
    return {align, size};
}

AllocSize MeasureProperties9347C4(CInputStream& in);  // 0x71009347C4

// a property block whose one value descriptor property is measured, the others skipped (M: like
// MeasureProperties920FC8, the empty-block results get their own block and the loop is laid out differently)
// 0x71009347C4
AllocSize MeasureProperties9347C4(CInputStream& in) {  // hot
    u64 align = 1;
    u64 size = 0;
    u16 count = in.ReadShort();
#pragma nounroll
    for (u32 i = count; i != 0; i--) {
        u32 tag = in.ReadLong();
        u16 len = in.ReadShort();
        if (tag == 0x37349DEB) {
            AllocSize s = MeasureValueDescs(in);
            if (s.mSize != 0) {
                align = align > s.mAlign ? align : s.mAlign;  // cold
                size = ((size + s.mAlign - 1) & -s.mAlign) + s.mSize;  // cold
            }
        } else {
            in.Skip(len);
        }
    }
    return {align, size};
}

AllocSize MeasureTaggedDescs57E87C(CInputStream& in);  // 0x710057E87C

// tagged properties: the value descriptor lists under 0x83531920 are measured, the others skipped
// (M: the original keeps the stream in a stack slot and the loop is laid out differently)
// 0x710057E87C
AllocSize MeasureTaggedDescs57E87C(CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    u64 align = 1;
    u64 size = 0;
    for (; count != 0; --count) {
        u32 tag = in.ReadLong();
        u16 len = in.ReadShort();
        if (tag == 0x83531920) {
            AllocSize s = MeasureValueDescs(in);
            if (s.mSize != 0) {
                align = align > s.mAlign ? align : s.mAlign;
                size = ((s.mAlign + size - 1) & -s.mAlign) + s.mSize;
            }
        } else {
            in.Skip(len);
        }
    }
    return {align, size};
}
