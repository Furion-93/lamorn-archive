// Adds the storage of a stream's array (a u32 count of 12-byte items, 4-byte aligned) to a running
// {alignment, size} layout, then skips the given byte count. Names are guesses.
#include "game/InputStream.h"

u32 PeekLongAEDB68(CInputStream* s);  // 0x7100AEDB68

struct LayoutAEDAF0 {
    u64 mAlign;
    u64 mSize;
};

LayoutAEDAF0 MeasureArrayAEDAF0(LayoutAEDAF0* layout, CInputStream* in, u16 skip);  // 0x7100AEDAF0

// 0x7100AEDAF0
LayoutAEDAF0 MeasureArrayAEDAF0(LayoutAEDAF0* layout, CInputStream* in, u16 skip) {  // hot
    u32 count = PeekLongAEDB68(in);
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
