#pragma once
// shape: 0x710056EC00 args: 0x1f0
// shape: 0x7100605F0C args: 0x70
// shape: 0x7100744648 args: 0xe0
// shape: 0x71007446E8 args: 0x78
// shape: 0x71007447B8 args: 0x28
// shape: 0x7100744860 args: 0x44
// shape: 0x710079FFFC args: 0x40
// shape: 0x710081383C args: 0x48
// shape: 0x7100822FEC args: 0x40
// shape: 0x7100831D2C args: 0x20
// shape: 0x7100840018 args: 0x80
// shape: 0x7100870F4C args: 0x210
// shape: 0x710088784C args: 0x1c
// shape: 0x71008A778C args: 0x30
// shape: 0x71008D01FC args: 0x18
// shape: 0x7100900ABC args: 0x28
// shape: 0x7100905D8C args: 0x24
// shape: 0x710090D66C args: 0x54
// shape: 0x710091F830 args: 0x38
// shape: 0x7100921910 args: 0x760
// shape: 0x710092A778 args: 0x40
// shape: 0x710093B6B4 args: 0x20
// shape: 0x710093B7A8 args: 0x38
// shape: 0x71009455D0 args: 0x80
// shape: 0x710095BF1C args: 0xa8
// shape: 0x7100981EAC args: 0x18
// shape: 0x71009BCBB0 args: 0x78
// shape: 0x71009C2CF0 args: 0x30
// shape: 0x71009E24F8 args: 0x20
// shape: 0x71009E2CB8 args: 0x20
// shape: 0x71009FC08C args: 0x18
// shape: 0x7100A80938 args: 0x40
// shape: 0x7100A9E520 args: 0x28
// shape: 0x7100AA47CC args: 0x18
// shape: 0x7100AAC87C args: 0x20
// shape: 0x7100AB02E8 args: 0x60
// shape: 0x7100AB09F8 args: 0x28
// shape: 0x7100AD907C args: 0x28
// shape: 0x7100AE4220 args: 0x18
// shape: 0x7100F21DDC args: 0x28
// shape: 0x7100F38B84 args: 0x50
// shape: 0x7100F38BF8 args: 0x168
// shape: 0x7100F98394 args: 0xc0
// shape: 0x7100FA9D84 args: 0x38
// shape: 0x7100FB9E84 args: 0x14
// shape: 0x7100FC4284 args: 0x40
// shape: 0x7100FCAD74 args: 0xc0
// shape: 0x7100FD77FC args: 0x74
// shape: 0x7100FE67F0 args: 0x10
// shape: 0x7100FEB65C args: 0x78
// shape: 0x7100FFAF10 args: 0xa0
// shape: 0x7100FFE130 args: 0x28
// shape: 0x710101304C args: 0x40
// shape: 0x7101022F20 args: 0x20
// shape: 0x71010A4718 args: 0x18
// shape: 0x710110FAF8 args: 0x50
// shape: 0x71011CB124 args: 0x130
// shape: 0x71011D1384 args: 0x10
// shape: 0x71011D3D8C args: 0x58
// shape: 0x71012DF9CC args: 0x18
// shape: 0x7101369278 args: 0x28
// shape: 0x710136A3E0 args: 0x30
// shape: 0x710136A454 args: 0x20
// shape: 0x7100AB04A8 args: 8
// shape: 0x7100831D2C args: 32
// shape: 0x710079FFFC args: 64
// member: void (InlineVec24* self)
// refs: Dtor _
// param Dtor: void (void*)
// profile: hot
//
// InlineVecDtorSized.h where the destructor loop ran in the profile (it stays in line).
#include "shapes/InlineVecDtorSized.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void InlineVecDtorSizedD(InlineVec24* self) {
    u8* data = (u8*)self->data;
    if (self->size != 0) {
#pragma clang loop unroll(disable)
        for (u8 *p = data, *e = data + (s64)self->size * Size; p != e; p += Size)
            Dtor(p);
        data = (u8*)self->data;
    }
    if ((u8*)self->buffer == data)
        self->buffer = self;
    else
        Free(data);  // cold
}
