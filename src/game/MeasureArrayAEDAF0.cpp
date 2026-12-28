// Adds the storage of a stream's array (a u32 count of 12-byte items, 4-byte aligned) to a running
// {alignment, size} layout, then skips the given byte count. Names are guesses.
#include "game/InputStream.h"

u32 PeekLong(CInputStream* s) __asm__("_Z14PeekLongAEDB68P12CInputStream");  // 0x7100AEDB68

struct Layout {
    u64 mAlign;
    u64 mSize;
};

Layout MeasureArray(Layout* layout, CInputStream* in, u16 skip)
    __asm__("_Z18MeasureArrayAEDAF0P12LayoutAEDAF0P12CInputStreamt");  // 0x7100AEDAF0

// 0x7100AEDAF0
Layout MeasureArray(Layout* layout, CInputStream* in, u16 skip) {  // hot
    u32 count = PeekLong(in);
    u64 align = layout->mAlign;
    u64 size;
    if (count) {
        align = align > 4 ? align : 4;  // cold
        size = ((layout->mSize + 3) & ~(u64)3) + (u64)count * 12;  // cold
    } else {
        size = layout->mSize;
    }
    layout->mAlign = align;
    layout->mSize = size;
    in->Skip(skip);
    return *layout;
}
