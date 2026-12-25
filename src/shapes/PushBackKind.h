#pragma once
// shape: 0x710028FF7C args: 3
// shape: 0x71005B068C args: 3
// shape: 0x71011EFBE4 args: 3
// shape: 0x7100234100 args: 3
// shape: 0x710028FFEC args: 3
// shape: 0x7100A07F5C args: 3
// shape: 0x7100DD292C args: 3
// shape: 0x7100FF3898 args: 3
// shape: 0x71012A62E0 args: 3
// shape: 0x710010BCA0 args: 5
// shape: 0x7100E342B4 args: 5
// shape: 0x71011FD078 args: 5
// shape: 0x7100626418 args: 6
// shape: 0x7100E201A0 args: 6
// shape: 0x7100EC574C args: 6
// shape: 0x71011FD018 args: 6
// shape: 0x7100DC1EBC args: 12
// shape: 0x7100E66E74 args: 12
// shape: 0x7100E6A7F4 args: 12
// shape: 0x71000D7DC0 args: 12
// shape: 0x710036E68C args: 12
// shape: 0x7100DB7F60 args: 12
// shape: 0x7100E41880 args: 12
// shape: 0x7100180314 args: 12
// shape: 0x71001D5318 args: 12
// shape: 0x7100AEB8DC args: 12
// shape: 0x7100DB7D54 args: 12
// shape: 0x7101030E54 args: 12
// shape: 0x7100F1F028 args: 13
// shape: 0x71011FCFB8 args: 20
// member: void (void* vec, void* value)
// refs: Grow
// param Grow: void (void*, s64)
//
// PushBack8.h for other element types (PushElem<Kind>): grow to twice the capacity (4 when empty)
// when full, then append a copy (or, for owning pointers, a move) of *value.
#include "types.h"

template <int Kind> struct PushElem;
template <> struct PushElem<1> { u32 v; };
template <> struct PushElem<2> { u64 v; };
template <> struct PushElem<3> { u64 a, b, c; };
template <> struct PushElem<5> { u16 v; };
template <> struct PushElem<6> { u8 v; };
template <> struct PushElem<7> { u64 a, b; };
template <> struct PushElem<8> { u32 a, b, c; };
template <> struct PushElem<9> { u32 a, b, c, d; };
template <> struct PushElem<10> { u64 a; u32 b; };
template <> struct PushElem<11> { u32 a, b; };
template <> struct PushElem<12> { f32 v; };
template <> struct PushElem<13> { u64 a, b, c, d; };
template <> struct PushElem<14> { f32 a, b, c; };
template <> struct PushElem<15> { f32 a, b, c, d; };
template <> struct PushElem<16> { u32 a; u64 b; };
template <> struct PushElem<17> { u64 a, b, c, d, e; };
template <> struct PushElem<18> { u32 a, b, c, d, e, f; };
template <> struct PushElem<19> { u64 a; u32 b, c; };

// an owning pointer: moved in, the source is cleared
template <> struct PushElem<4> {
    void* p;
    PushElem& operator=(PushElem& o) {
        p = o.p;
        o.p = nullptr;
        return *this;
    }
};

// a float copied as a float (s0), not as its bits
template <> struct PushElem<20> {
    f32 v;
    PushElem& operator=(const PushElem& o) {
        v = o.v;
        return *this;
    }
};

template <int Kind>
struct PushVec {
    s32 size;              // 0x00
    s32 capacity;          // 0x04
    PushElem<Kind>* data;  // 0x08
};

template <void (*Grow)(void*, s64), int Kind>
[[gnu::always_inline]] inline void PushBackKind(void* v, void* value) {
    PushVec<Kind>* vec = (PushVec<Kind>*)v;
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);
    PushElem<Kind>* slot = &vec->data[vec->size++];
    *slot = *(PushElem<Kind>*)value;
}
