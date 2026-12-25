// Deleting destructor of a class with two InlineBuffer20 members (util/InlineBuffer.h) at +0x28 and
// +0x48, destroyed in reverse order. Names are guesses.
// M: the original places the null check of the heap buffer right after the inline case (`b` over
// it, `cbnz x1` to the free); here it joins the cold free. Same pattern as StringListF08BE4.cpp;
// 4 more functions share the shape with other offsets (gen_shapes.py --family 0x7100FA7A8C).
#include "util/InlineBuffer.h"
#include "shapes/HeapFreeCold.h"

// HeapFree past its null check, rare
[[gnu::always_inline]] inline void FreeCold(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // cold
    if (!owner)  // cold
        owner = gDefaultAllocator;  // cold
    if (owner)  // cold
        owner->Free(ptr);  // cold
}

struct TwoInlineBuffersFA7A8C {
    u8 unk00[0x28];
    InlineBuffer20 m28;  // 0x28
    InlineBuffer20 m48;  // 0x48
};

void DeleteTwoInlineBuffersFA7A8C(TwoInlineBuffersFA7A8C* self) __asm__("Fn_7100FA7A8C");  // 0x7100FA7A8C

// 0x7100FA7A8C
void DeleteTwoInlineBuffersFA7A8C(TwoInlineBuffersFA7A8C* self) {  // hot
    void* buffer = self->m48.mBuffer;
    if (self->m48.mPtr == buffer)
        self->m48.mPtr = &self->m48;
    else if (buffer)  // warm 600
        FreeCold(buffer);
    buffer = self->m28.mBuffer;
    if (self->m28.mPtr == buffer)
        self->m28.mPtr = &self->m28;
    else if (buffer)  // warm 600
        FreeCold(buffer);
    HeapFreeNonNull(self);
}
