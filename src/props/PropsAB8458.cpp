// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100AB8668(CInputStream& in) __asm__("Fn_7100AB8668");
AllocSize Fn_7100AB86BC(CInputStream& in) __asm__("Fn_7100AB86BC");
AllocSize Fn_7100AB8710(CInputStream& in) __asm__("Fn_7100AB8710");
AllocSize Fn_7100AB8764(CInputStream& in) __asm__("Fn_7100AB8764");
AllocSize Fn_7100AB87B8(CInputStream& in) __asm__("Fn_7100AB87B8");
AllocSize Fn_7100AB880C(CInputStream& in) __asm__("Fn_7100AB880C");
AllocSize Fn_7100AB8860(CInputStream& in) __asm__("Fn_7100AB8860");
AllocSize Fn_7100AB88B8(CInputStream& in) __asm__("Fn_7100AB88B8");
AllocSize Fn_7100AB8910(CInputStream& in) __asm__("Fn_7100AB8910");
AllocSize Fn_7100AB8968(CInputStream& in) __asm__("Fn_7100AB8968");

AllocSize MeasurePropsAB8458(CInputStream& in) __asm__("Fn_7100AB8458");

// 0x7100AB8458
AllocSize MeasurePropsAB8458(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF15E723A:
            r = Fn_7100AB87B8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x495568A9:
            r = Fn_7100AB8668(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xB2879670:
            r = Fn_7100AB8968(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x2FFE49B0:
            r = Fn_7100AB88B8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xE5EC3AFA:
            r = Fn_7100AB8764(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x6B8E2270:
            r = Fn_7100AB86BC(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xAAB90750:
            r = Fn_7100AB8710(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x27BC671C:
            r = Fn_7100AB8910(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xE1BB7814:
            r = Fn_7100AB880C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x35969E40:
            r = Fn_7100AB8860(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
