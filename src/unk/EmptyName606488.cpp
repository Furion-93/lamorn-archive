// Constructor of {name, value}: an empty name (MakeString of "") and a zero value. Names are guesses.
#include "util/String.h"

struct NamedValue606488 {
    NamedValue606488();  // 0x7100606488

    String mName;  // 0x00
    u64 mValue;    // 0x18
};

// 0x7100606488
NamedValue606488::NamedValue606488() : mName(MakeString("")), mValue(0) {}
