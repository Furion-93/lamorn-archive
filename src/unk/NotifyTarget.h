#pragma once
// The object that is told about a new value. Names are guesses.
#include "types.h"

// --- 0x71007E0910: tells the first target (+0x48, value +0x40, vtable +0x10) whether an object with
// all of the kind bits 0x98 (+0x1C) has a level (+0x80) above its owner's (+0x30 -> +0x08)
struct Target {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};
