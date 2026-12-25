// Accumulates the layout (alignment, size) of a counted array read from a stream (work3). Names are
// guesses.
#include "game/InputStream.h"

u32 PeekLongAEDB68(CInputStream* s);  // 0x7100AEDB68

struct LayoutA8C4A0 {
    u64 mAlign;  // 0x00
    u64 mSize;   // 0x08
};

LayoutA8C4A0 AddArrayLayoutA8C4A0(LayoutA8C4A0* layout, CInputStream* s, u16 skip);  // 0x7100A8C4A0

// 0x7100A8C4A0
LayoutA8C4A0 AddArrayLayoutA8C4A0(LayoutA8C4A0* layout, CInputStream* s, u16 skip) {
    u32 count = PeekLongAEDB68(s);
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
