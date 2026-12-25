// Destructor of an arena vector of 24-byte elements (shapes/InlineVecDtor24.h), not cold. Names are guesses.
#include "shapes/InlineVecReserve24.h"

void T_Dtor_71009FC994(void*) __asm__("Fn_71009FC994");
void InlineVecDtor24AB7670(InlineVec24* self);  // 0x7100AB7670

// 0x7100AB7670
void InlineVecDtor24AB7670(InlineVec24* self) {
    InlineVecElem24* data = self->data;  // hot
    if (self->size != 0) {
#pragma nounroll
        for (InlineVecElem24 *p = data, *e = data + self->size; p != e; ++p)  // warm 400
            T_Dtor_71009FC994(p);  // warm 400
        data = self->data;  // warm 400
    }
    if (self->buffer == data)
        self->buffer = self;
    else
        Free(data);  // warm 300
}
