#pragma once
// shape: 0x7100123EF4
// member: void (u8* self, void** node)
// refs: Queue
// param Queue: void (u8*, void*)
// profile: hot
//
// Links node into self's list at +0x40 (as the new tail at +0x50) unless self is busy (+0x80): then
// the request {node, 2} goes to the queue at +0x88. Names are guesses. The queue address is taken
// before the request is built (as the original schedules it).
#include "types.h"

struct LinkRequest {
    void** node;
    s32 kind;
};

template <void (*Queue)(u8*, void*)>
[[gnu::always_inline]] inline void LinkOrQueue(u8* self, void** node) {
    if (!self[0x80]) {
        node[0] = self + 0x40;
        node[2] = *(void**)(self + 0x50);
        *(void***)(self + 0x50) = node;
        *(void***)node[2] = node;
    } else {
        u8* queue = self + 0x88;  // cold
        LinkRequest r = {node, 2};  // cold
        Queue(queue, &r);  // cold
    }
}
