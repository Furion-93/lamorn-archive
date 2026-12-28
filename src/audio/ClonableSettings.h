#pragma once
// The parts of the two settings copies. Names are guesses.
#include "types.h"
#include "util/SharedPtr.h"
#include "util/VirtualSlots.h"

class Clonable;

class CloneSource : public VirtualSlots<4> {
public:
    virtual TSharedPtr<Clonable> Clone();  // 0x20
};

// what Clone hands back: the same kind of object
class Clonable : public CloneSource {};

struct Bytes3 {
    u8 b[3];
};

void CopyBytes3(const Bytes3* src, Bytes3* dst) __asm__("Fn_71011D9504");  // 0x71011D9504

struct Header {
    u32 m[5];  // 0x00
};
