#pragma once
// A node of a graph that holds a value. Names are guesses.
#include "types.h"

struct Value {
    u32 mWords[4];
};

struct ValueNode {
    void* mVtable;  // 0x00
    u32 mType;      // 0x08
    u16 mWords;     // 0x0C
    u16 mNext;      // 0x0E
    u16 mFlags;     // 0x10
    Value mValue;   // 0x14
};
