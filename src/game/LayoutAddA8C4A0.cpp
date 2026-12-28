// Accumulates the layout (alignment, size) of a counted array read from a stream (work3). Names are
// guesses.
#include "game/InputStream.h"

u32 PeekLong(CInputStream* s) __asm__("_Z14PeekLongAEDB68P12CInputStream");  // 0x7100AEDB68

struct Layout {
    u64 mAlign;  // 0x00
    u64 mSize;   // 0x08
};

Layout AddArrayLayout(Layout* layout, CInputStream* s, u16 skip)
    __asm__("_Z20AddArrayLayoutA8C4A0P12LayoutA8C4A0P12CInputStreamt");  // 0x7100A8C4A0

// 0x7100A8C4A0
Layout AddArrayLayout(Layout* layout, CInputStream* s, u16 skip) {
    u32 count = PeekLong(s);
    u64 align = layout->mAlign;
    u64 size;
    if (count) {
        align = align > 4 ? align : 4;  // cold
        size = ((layout->mSize + 3) & ~(u64)3) + (u64)count * 16;  // cold
        __asm__ volatile("");  // cold
    } else {
        size = layout->mSize;
    }
    layout->mAlign = align;
    layout->mSize = size;
    s->Skip(skip);
    return *layout;
}
