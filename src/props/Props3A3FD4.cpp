// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps3A45C4(CInputStream& in) __asm__("Fn_71003A45C4");
AllocSize Fn_71003A4768(CInputStream& in) __asm__("Fn_71003A4768");
AllocSize MeasureProps3A491C(CInputStream& in) __asm__("Fn_71003A491C");
AllocSize MeasureProps3A4AD8(CInputStream& in) __asm__("Fn_71003A4AD8");
AllocSize MeasureProps3A4E0C(CInputStream& in) __asm__("Fn_71003A4E0C");
AllocSize MeasureProps3A5020(CInputStream& in) __asm__("Fn_71003A5020");
AllocSize MeasureProps3A54C4(CInputStream& in) __asm__("Fn_71003A54C4");
AllocSize MeasureProps3A56F4(CInputStream& in) __asm__("Fn_71003A56F4");
AllocSize Fn_71003A5934(CInputStream& in) __asm__("Fn_71003A5934");
AllocSize Fn_71003A5D9C(CInputStream& in) __asm__("Fn_71003A5D9C");
AllocSize Fn_71003DF0D0(CInputStream& in) __asm__("Fn_71003DF0D0");
AllocSize Fn_71003DF284(CInputStream& in) __asm__("Fn_71003DF284");
AllocSize Fn_71003DF4EC(CInputStream& in) __asm__("Fn_71003DF4EC");
AllocSize Fn_71003DF6A0(CInputStream& in) __asm__("Fn_71003DF6A0");
AllocSize SkipAllPropertiesRare(CInputStream& in) __asm__("_Z21SkipAllPropertiesRareR12CInputStream");

AllocSize MeasureProps3A3FD4(CInputStream& in) __asm__("Fn_71003A3FD4");

// 0x71003A3FD4
AllocSize MeasureProps3A3FD4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE9141C0F:
            r = Fn_71003A5934(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xDC7A9540:
            r = MeasureProps3A4AD8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x35B27754:
            r = Fn_71003DF284(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x2ABD3D35:
            r = MeasureProps3A56F4(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xE48A652B:
            r = MeasureProps3A5020(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x76DF827D:
            r = Fn_71003DF6A0(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xA327083F:
            r = MeasureProps3A54C4(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xB73ED9C3:
            r = Fn_71003DF0D0(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xE8A62A55:
            r = MeasureProps3A45C4(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xC599B580:
            r = Fn_71003A5D9C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x31F63C93:
            r = SkipAllPropertiesRare(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xC3EABCBF:
            r = Fn_71003A4768(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xF5125ED1:
            r = Fn_71003DF4EC(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xE2FE5508:
            r = MeasureProps3A491C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x4E589D94:
            r = MeasureProps3A4E0C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
