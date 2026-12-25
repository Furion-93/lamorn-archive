#pragma once
// shape: 0x71011E45A0 args: 0x48
// shape: 0x71011E2D18 args: 0x50
// shape: 0x71011E3538 args: 0x128
// shape: 0x71011E5BA8 args: 0x50
// shape: 0x71011E614C args: 0x218
// shape: 0x71011E672C args: 0x68
// shape: 0x71011E6A58 args: 0x58
// shape: 0x71011E6EA4 args: 0x110
// shape: 0x71011E7FC0 args: 0x58
// shape: 0x71011E82EC args: 0xb8
// shape: 0x71011E8480 args: 0x1c8
// shape: 0x71011E8BB8 args: 0x68
// shape: 0x71011E9214 args: 0x348
// shape: 0x71011E9544 args: 0xa8
// shape: 0x71011EA950 args: 0x2228
// shape: 0x71011F69A8 args: 0x40
// shape: 0x71011F6BF8 args: 0x40
// shape: 0x71011F7044 args: 0x90
// shape: 0x71011F7490 args: 0x90
// shape: 0x71011F78DC args: 0x2e8
// shape: 0x71011F7D2C args: 0x178
// shape: 0x71011F82CC args: 0xa10
// shape: 0x71011F851C args: 0x68
// shape: 0x71011F876C args: 0x2a0
// shape: 0x71011F8DCC args: 0x628
// shape: 0x71011F901C args: 0xe50
// shape: 0x71011F91B0 args: 0x10e8
// member: void (u8* self)
// refs: Fn
// param Fn: void (void*, void*)
// profile: hot
//
// Hands every node of the list at self + 0x10 (first node at its start, next node at +Next) to Fn
// together with the list; the next node is read before the call (Fn may remove the node). Names are
// guesses. With `// hot 1000000` the list is spilled like in the original (no callee-saved register);
// the cold while loop (not do-while behind an early return) puts the spill after the load of the
// next node.
#include "types.h"

template <void (*Fn)(void*, void*), u32 Next>
[[gnu::always_inline]] inline void ForEachNode48(u8* self) {
    void** list = (void**)(self + 0x10);  // hot 1000000
    u8* n = (u8*)*list;
    while (n) {  // cold
        u8* next = *(u8**)(n + Next);  // cold
        Fn(list, n);  // cold
        n = next;  // cold
    }
}
