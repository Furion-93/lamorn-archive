#pragma once
// shape: 0x710028B070 args: 0x28
// shape: 0x710043C420 args: 0x28
// shape: 0x7100DA3DD4 args: 0x278
// shape: 0x7100F264C8 args: 0x30
// member: void (void* self)
// refs: Dtor
// param Dtor: void (void*)
//
// Destroys an inline list {s32 count; items of Size bytes at +8} item by item (Dtor) and empties it; the
// count is read again after every item. Like ListFAAEFC::Clear (util/ClearSmallArraysFAAEFC.cpp).
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

template <void (*Dtor)(void*), u32 Size>
[[gnu::always_inline]] inline void ClearInlineList(void* self) {
    s32* count = (s32*)self;
    s32 n = *count;
    u8* item = Opaque((u8*)self + 8);
    if (n >= 1) {
        s64 i = 0;
        do {
            Dtor(item);
            i++;
            item += Size;
        } while (i < *count);
    }
    *count = 0;
}
