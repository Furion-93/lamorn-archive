#pragma once
// shape: 0x7100EC03C8 args: 0x34ae4f34
// shape: 0x7100EBFBA4 args: 0x0eee6783
// shape: 0x7100EBEADC args: 0x057cfbe3
// shape: 0x7100EBD730 args: 0xd4fec95b
// shape: 0x7100EBD07C args: 0xe9dc1e99
// shape: 0x7100EBCA6C args: 0xf4b44927
// shape: 0x7100EBC514 args: 0xae6c9fcc
// shape: 0x7100EBBEFC args: 0xed595d68
// shape: 0x7100EBBA80 args: 0xdadbbe4e
// shape: 0x7100EBB5D8 args: 0x95b5b7a1
// shape: 0x7100EBB2EC args: 0xe2cd8d8a
// shape: 0x7100EB99F8 args: 0xfae171f6
// shape: 0x7100EB93C8 args: 0xfe6d4699
// shape: 0x7100EB8E54 args: 0xa5793909
// shape: 0x7100EB89A4 args: 0xa54da096
// shape: 0x7100EB6994 args: 0x8533479c
// shape: 0x7100EB655C args: 0xa1987308
// shape: 0x7100EB5D6C args: 0xd2db525f
// shape: 0x7100EB5CEC args: 0x0769807e
// shape: 0x7100EB55B8 args: 0xdbe47550
// shape: 0x7100EB4240 args: 0xeae457bd
// shape: 0x7100EB3B78 args: 0xb3a4955b
// shape: 0x7100EB3960 args: 0x62348167
// shape: 0x7100EB358C args: 0x959cc1ca
// shape: 0x7100EB33D4 args: 0xc948eb1d
// shape: 0x7100B38414 args: 0x52259708
// shape: 0x7100B383EC args: 0xf67559bd
// shape: 0x7100B383C4 args: 0x3578a67a
// shape: 0x7100B1EB1C args: 0xef88c1e2
// shape: 0x7100B0DEB4 args: 0x3c81d890
// shape: 0x7100AEBB98 args: 0x9f0295ee
// shape: 0x7100AC203C args: 0x998d4b9f
// shape: 0x7100AB6404 args: 0xd8e83cd8
// shape: 0x7100A8BA18 args: 0xc344d827
// shape: 0x7100A620B4 args: 0xfa644c6b
// shape: 0x7100A6208C args: 0x8dac8ae3
// shape: 0x71009F9F28 args: 0xf12ec90c
// shape: 0x71009CB524 args: 0xe7c94c06
// shape: 0x71009C91C0 args: 0xb6a08565
// shape: 0x71009A62F4 args: 0xf88b6a18
// shape: 0x71009A62CC args: 0x880ec488
// shape: 0x710093DA48 args: 0x69a38e81
// shape: 0x710093ADD8 args: 0x1ff64429
// shape: 0x710092E0C4 args: 0xe787f2be
// shape: 0x7100917038 args: 0xfa9be3f1
// shape: 0x71008DACE0 args: 0x17c15c9f
// shape: 0x71008A83AC args: 0x5d9df49d
// shape: 0x71008731F4 args: 0x4ef5714c
// shape: 0x7100748798 args: 0x61c42463
// shape: 0x71006FA380 args: 0x525abff9
// shape: 0x71006F5D3C args: 0xcbaf1881
// shape: 0x710061F870 args: 0xf4e73f72
// shape: 0x7100617504 args: 0xbffe69b2
// shape: 0x710060E168 args: 0x792e58ee
// shape: 0x71005E3A5C args: 0x5c709be0
// shape: 0x71005ADE20 args: 0x7dce9acb
// shape: 0x71005847A4 args: 0x93a7ecc9
// shape: 0x710057B000 args: 0x7406e2b9
// shape: 0x710050E9BC args: 0x5aa162c2
// shape: 0x7100504B54 args: 0x2caba333
// shape: 0x7100462A90 args: 0x8eb80168
// shape: 0x7100461EA8 args: 0x33ea5cb6
// shape: 0x71002F9444 args: 0x06754815
// shape: 0x71002F78C0 args: 0x4c3f99be
// shape: 0x7100230634 args: 0x20c47e42
// shape: 0x7100230558 args: 0x053fd8a8
// shape: 0x7100230530 args: 0x0e5ab30d
// shape: 0x71001F07D4 args: 0x2494e519
// shape: 0x71001F07AC args: 0x5d5b466d
// shape: 0x71001F0784 args: 0x46e092d0
// shape: 0x71001F075C args: 0x7e12966e
// shape: 0x71001F0734 args: 0x8f2dec03
// shape: 0x71001F070C args: 0xc1528ff5
// shape: 0x71001F00B0 args: 0x3614739c
// shape: 0x71001F0088 args: 0x86efcdc6
// member: void* (void** self)
// refs:
// profile: hot
//
// The object behind a pointer member when it is of the given type (type id at +8), null otherwise.
// The original puts the null result after the `ret` and jumps back to it: the asm gives the null a
// block of its own, which the profile makes cold.
#include "types.h"

struct TypedCastObj {
    void* vtable;
    u32 typeId;  // 0x08
};

template <u32 Type>
[[gnu::always_inline]] inline void* TypedCast(void** self) {
    TypedCastObj* o = (TypedCastObj*)*self;
    if (o && o->typeId == Type)
        return o;  // hot
    void* none = nullptr;  // cold
    asm("" : "+r"(none));  // cold
    return none;  // cold
}
