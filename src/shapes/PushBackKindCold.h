#pragma once
// shape: 0x7100003D98 args: 1
// shape: 0x710016C2D8 args: 2
// shape: 0x71002E3D84 args: 2
// shape: 0x71002F9268 args: 2
// shape: 0x71003DD480 args: 2
// shape: 0x710052A720 args: 2
// shape: 0x710063F83C args: 2
// shape: 0x7100875C88 args: 2
// shape: 0x71000A0584 args: 5
// shape: 0x710010B20C args: 5
// shape: 0x7100344C90 args: 20
// shape: 0x71002E2E50 args: 7
// shape: 0x7100654BB4 args: 7
// shape: 0x7100709F98 args: 7
// shape: 0x710070C40C args: 7
// shape: 0x71001C6F2C args: 8
// shape: 0x710101F954 args: 8
// member: void (void* vec, void* value)
// refs: Grow
// param Grow: void (void*, s64)
// profile: hot
//
// PushBackKind.h where the vector was never full in the profile run (growing is a cold block that
// spills the arguments).
#include "shapes/PushBackKind.h"

template <void (*Grow)(void*, s64), int Kind>
[[gnu::always_inline]] inline void PushBackKindCold(void* v, void* value) {
    PushVec<Kind>* vec = (PushVec<Kind>*)v;  // hot 10000
    if (vec->size >= vec->capacity)  // cold
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);  // cold
    PushElem<Kind>* slot = &vec->data[vec->size++];
    *slot = *(PushElem<Kind>*)value;
}
