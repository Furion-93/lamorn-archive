#pragma once
// Writes bytes into a buffer that grows. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Writer : VirtualSlots<16> {
    virtual void Write(u64 key, s32 offset, const void* data, u32 size);  // +0x80
};
