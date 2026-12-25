// Four engine strings pointing at the same constant text plus a flag. Names are guesses.
#include "util/String.h"

extern const char g_71013A57F2[];  // 0x71013A57F2

struct StringQuad9FB630 {
    StringQuad9FB630();  // 0x71009FB630

    String mA;  // 0x00
    String mB;  // 0x18
    String mC;  // 0x30
    String mD;  // 0x48
    u8 mFlag;   // 0x60
};

// 0x71009FB630
StringQuad9FB630::StringQuad9FB630() : mA(MakeString(g_71013A57F2)), mB(MakeString(g_71013A57F2)), mC(MakeString(g_71013A57F2)), mD(MakeString(g_71013A57F2)), mFlag(0) {}
