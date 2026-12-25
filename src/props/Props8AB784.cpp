// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003EDAE8(CInputStream& in) __asm__("Fn_71003EDAE8");
AllocSize Fn_71008AB914(CInputStream& in) __asm__("Fn_71008AB914");
AllocSize Fn_71008AB968(CInputStream& in) __asm__("Fn_71008AB968");
NOCAPTURE AllocSize Fn_71008ABA10(AllocSize* acc, CInputStream& in) __asm__("Fn_71008ABA10");
AllocSize Fn_71008ABACC(CInputStream& in) __asm__("Fn_71008ABACC");
AllocSize Fn_SkipAllPropertiesHot(CInputStream& in) __asm__("_Z20SkipAllPropertiesHotR12CInputStream");

AllocSize Fn_71008AB784(CInputStream& in) __asm__("Fn_71008AB784");

// 0x71008AB784
AllocSize Fn_71008AB784(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFEDD2083:
            r = Fn_SkipAllPropertiesHot(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x962701B3:
            acc = Fn_71008ABA10(&acc, in);
            break;
        case 0x42E59AEC:
            r = Fn_71008ABACC(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x45F4001F:
            r = Fn_71008AB914(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xF94FCB2F:
            r = Fn_71008AB968(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x7BE46A00:
            r = Fn_71003EDAE8(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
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
