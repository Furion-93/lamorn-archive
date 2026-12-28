// Four engine strings pointing at the same constant text plus a flag. Names are guesses.
#include "util/EmptyText.h"
#include "util/String.h"

struct StringQuad9FB630 {
    StringQuad9FB630();  // 0x71009FB630

    String mA;  // 0x00
    String mB;  // 0x18
    String mC;  // 0x30
    String mD;  // 0x48
    u8 mFlag;   // 0x60
};

// 0x71009FB630
StringQuad9FB630::StringQuad9FB630()
    : mA(MakeString(kEmptyText)), mB(MakeString(kEmptyText)), mC(MakeString(kEmptyText)),
      mD(MakeString(kEmptyText)), mFlag(0) {}
