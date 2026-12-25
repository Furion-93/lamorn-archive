#pragma once
// shape: 0x7100756524 args: 0x20
// shape: 0x71000CE2BC args: 0x90
// shape: 0x7100547EFC args: 0x210
// shape: 0x710010BC60 args: 0x18
// shape: 0x71000A064C args: 0x30
// shape: 0x7100186820 args: 0x410
// shape: 0x7100D63778 args: 0x48
// shape: 0x71009EBBE4 args: 0x38
// shape: 0x710095E3C8 args: 0x70
// shape: 0x7100E66CB4 args: 0x10
// shape: 0x7100AC88CC args: 0x1b0
// shape: 0x71007F7A14 args: 0x100
// shape: 0x7100776F6C args: 0xb0
// shape: 0x7100733DA4 args: 0x7f0
// shape: 0x7100733D64 args: 0xa0
// shape: 0x7100733D24 args: 0x2e0
// shape: 0x71004413B0 args: 0xc0
// shape: 0x710023C3A0 args: 0xd0
// shape: 0x71001771F8 args: 0x370
// shape: 0x7100DD5334 args: 0x150
// member: void (u8* v, s64 capacity)
// refs: MoveToHeap ReserveHeap
// param MoveToHeap: void (u8*, s64)
// param ReserveHeap: void (void*, s64)
//
// ReserveSmallVector (ReserveSmallVector.h) of small vectors with other inline sizes: the heap part
// {count, capacity, data} at Heap, the begin pointer after it, the on-heap flag at +4.
#include "types.h"

template <void (*MoveToHeap)(u8*, s64), void (*ReserveHeap)(void*, s64), int Heap>
[[gnu::always_inline]] inline void ReserveSmallVectorAt(u8* v, s64 capacity) {
    MoveToHeap(v, capacity);
    if (*(u8*)(v + 4)) {
        ReserveHeap(v + Heap, capacity);
        *(void**)(v + Heap + 0x10) = *(void**)(v + Heap + 8);
    }
}
