#pragma once
// shape: 0x71000CDC8C args: 1
// shape: 0x7100173C7C args: 1
// shape: 0x71002E70E4 args: 1
// shape: 0x7100473B98 args: 1
// shape: 0x7100733B0C args: 1
// shape: 0x7100733C50 args: 1
// shape: 0x71007695C4 args: 1
// shape: 0x710077E190 args: 1
// shape: 0x71007E4740 args: 1
// shape: 0x71008E8338 args: 1
// shape: 0x710093FF48 args: 1
// shape: 0x7100941D4C args: 1
// shape: 0x7100A28B34 args: 1
// shape: 0x7100B446F8 args: 1
// shape: 0x710025DD7C args: 2
// shape: 0x71002DA530 args: 2
// shape: 0x71003F7AD8 args: 2
// shape: 0x710044D290 args: 2
// shape: 0x71004E2274 args: 2
// shape: 0x71005028F4 args: 2
// shape: 0x710058AF34 args: 2
// shape: 0x71006309A4 args: 2
// shape: 0x710068B888 args: 2
// shape: 0x710085F6EC args: 2
// shape: 0x710090E974 args: 2
// shape: 0x71009500F0 args: 2
// shape: 0x7100973A18 args: 2
// shape: 0x7100AD5E38 args: 2
// shape: 0x7100748050 args: 3
// shape: 0x71008286D8 args: 3
// shape: 0x71007A6AA8 args: 5
// shape: 0x710096C0CC args: 6
// shape: 0x7100572364 args: 13
// shape: 0x71009502D4 args: 13
// member: void (void* vec, void* value)
// refs: Grow
// param Grow: void (void*, s64)
// profile: hot
// attrs: cold
//
// PushBackKind.h where growing is a cold block after the return and the arguments stay in x19/x20
// (unlike PushBackKindCold.h). `attrs: cold` keeps clang from
// shrink-wrapping the hot path.
#include "shapes/PushBackKind.h"

template <void (*Grow)(void*, s64), int Kind>
[[gnu::always_inline]] inline void PushBackKindRare(void* v, void* value) {
    PushVec<Kind>* vec = (PushVec<Kind>*)v;
    if (vec->size >= vec->capacity)  // cold
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);  // cold
    PushElem<Kind>* slot = &vec->data[vec->size++];
    *slot = *(PushElem<Kind>*)value;
}
